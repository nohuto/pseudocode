/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180168AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CBF70 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x180166544 (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x180173B00 (-SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCod.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180174D58 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180176394 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  unsigned int v3; // edi
  bool IsFolderSupported; // bl
  SystemSettings::Personalization::CSlideshowFolderHelper *v5; // rcx
  bool v6; // r14
  SystemSettings::Personalization::CSlideshowFolderHelper *v7; // rcx
  bool v8; // zf
  struct IShellItem *v9; // rbx
  unsigned __int16 *v10; // r8
  unsigned int v11; // r8d
  struct SystemSettings::DataModel::ISettingItemTelemetry *v12; // r8
  __int128 v14; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  char v18; // [rsp+90h] [rbp+30h] BYREF
  char v19; // [rsp+98h] [rbp+38h] BYREF
  struct IShellItem *v20; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v19 = a2;
  v3 = 0;
  v18 = 0;
  if ( a2 )
  {
    ppv = 0LL;
    IsFolderSupported = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHGetKnownFolderItem(
           &FOLDERID_CameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv) >= 0 )
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v5, ppv, 0);
    v20 = 0LL;
    v6 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&v20) >= 0 )
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v7, v20, 0);
    if ( IsFolderSupported && v6 )
    {
      v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 1u);
    }
    else
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v8 = !IsFolderSupported;
      v9 = ppv;
      if ( !v8 )
        v9 = v20;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))v9->lpVtbl->GetDisplayName)(v9, 0LL, &v15);
      v10 = (unsigned __int16 *)&pszDefault;
      if ( v15 )
        v10 = v15;
      StringCchCopyW(word_18036A080, 0x104uLL, (size_t *)v10);
      SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(&qword_18036A078, 2LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v11);
      v18 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 0);
  }
  v14 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v15,
                     (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                     v12);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(
    &v14,
    (__int64)&v19,
    (__int64)&v18);
  return v3;
}
