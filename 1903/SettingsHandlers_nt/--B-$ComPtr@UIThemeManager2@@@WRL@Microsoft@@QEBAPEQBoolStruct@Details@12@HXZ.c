/*
 * XREFs of ??B?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180038928
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DEAD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180123D5C (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180123EA8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180123EA8.c)
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180140800 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18014882C (--1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180156138 (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ @ 0x18015C0B8 (--1LockScreenStatusAppList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A2990 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FA2DC (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180222E20 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IThemeManager2>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
