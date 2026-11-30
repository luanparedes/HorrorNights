// Sunnymoon Softwares - All rights reserved

#include "ItemPromptWidget.h"
#include "Components/TextBlock.h"
#include "ItemData.h"

#define LOCTEXT_NAMESPACE "ItemPrompt"

void UItemPromptWidget::SetupPrompt(const UItemData* Data, const FText& KeyName)
{
	if (ItemNameText && Data)
	{
		ItemNameText->SetText(Data->ItemName);
	}

	if (KeyHintText)
	{
		if (KeyName.IsEmpty())
		{
			KeyHintText->SetVisibility(ESlateVisibility::Collapsed);
		}
		else
		{
			KeyHintText->SetText(FText::Format(LOCTEXT("PressKeyToPickup", "Press {0} to pick up"), KeyName));
			KeyHintText->SetVisibility(ESlateVisibility::HitTestInvisible);
		}
	}
}

#undef LOCTEXT_NAMESPACE
