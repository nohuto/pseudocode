/*
 * XREFs of ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18013B3D0
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011F800 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180126BC0 (-get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180127200 (-get_IsApplicable@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180127720 (-get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180128FE0 (-get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129370 (-get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129500 (-get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  char v1; // bl
  char v2; // di
  LSTATUS ValueW; // eax
  signed int v4; // ecx
  char v5; // al
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  int pvData; // [rsp+44h] [rbp-BCh] BYREF
  int pvParam; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+4Ch] [rbp-B4h]
  int v11; // [rsp+54h] [rbp-ACh]
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-A0h] BYREF
  char v13; // [rsp+17Ah] [rbp+7Ah]

  v1 = 0;
  pvParam = 16;
  v10 = 0LL;
  v2 = 0;
  v11 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v2 = v10 & 1;
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) || (unsigned __int8)(v13 - 2) > 1u )
    goto LABEL_10;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
             L"ClientExperienceEnabled",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v4 = ValueW;
  if ( v4 >= 0 && pvData )
LABEL_10:
    v5 = 0;
  else
    v5 = 1;
  if ( v2 || v5 )
    return 1;
  return v1;
}
