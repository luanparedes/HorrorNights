// Sunnymoon Softwares - All rights reserved

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ItemPromptWidget.generated.h"

class UTextBlock;
class UItemData;

UCLASS()
class HORRORNIGHTS_API UItemPromptWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	void SetupPrompt(const UItemData* Data, const FText& KeyName);

protected:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UTextBlock> ItemNameText;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UTextBlock> KeyHintText;
};
