/*
 * XREFs of ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800AFD18
 * Callers:
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2C20 (-GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING.c)
 *     ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180122EB0 (-HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180129D10 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801404A0 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1801FB330 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x1801FC480 (-_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::String::ReleaseAndGetAddressOf(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
  return this;
}
