/*
 * XREFs of ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800A7880
 * Callers:
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801957E0 (-SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180195B80 (-SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180195BE0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180195DD0 (-SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C2B90 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C64E0 (-SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegBoolSetting::SetValue(
        SystemSettings::DataModel::CRegBoolSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned __int32 v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = a2;
  v3 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  if ( v3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2383LL,
             (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v3);
  else
    return 0LL;
}
