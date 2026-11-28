/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010A118
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180186B60 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801EE0A0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801F1F4C (-CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSetti.c)
 *     ?CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAV123@@Z @ 0x1802057D8 (-CreateInstance@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@S.c)
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1802061A4 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263CC8 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1802669E0 (-RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *newString, HSTRING *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*a2 || *a2 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    return (unsigned int)WindowsDuplicateString(*a2, newString);
  }
  return v2;
}
