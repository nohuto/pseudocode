/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801278F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x1801296E8 (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180133840 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18013577C (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  unsigned int v3; // ebx
  bool IsFolderSupported; // si
  __int64 *ppv; // rax
  SystemSettings::Personalization::CSlideshowFolderHelper *v6; // rcx
  bool v7; // r14
  __int64 *v8; // rax
  SystemSettings::Personalization::CSlideshowFolderHelper *v9; // rcx
  unsigned __int32 v10; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  struct IShellItem *v12; // rcx
  char *v13; // r8
  struct IShellItem *v14; // rcx
  struct IShellItem *v15; // rcx
  unsigned __int32 v16; // eax
  struct IShellItem *v18[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v22; // [rsp+90h] [rbp+30h] BYREF
  char v23; // [rsp+98h] [rbp+38h] BYREF
  int pvData; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *v25; // [rsp+A8h] [rbp+48h] BYREF

  v23 = a2;
  v19 = -2LL;
  v3 = 0;
  v22 = 0;
  if ( a2 )
  {
    v18[0] = 0LL;
    IsFolderSupported = 1;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)v18);
    if ( SHGetKnownFolderItem(
           &FOLDERID_CameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppv) >= 0 )
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v6, v18[0], 0);
    v25 = 0LL;
    v7 = 1;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v25);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)v8) >= 0 )
      v7 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v9, v25, 0);
    if ( IsFolderSupported && v7 )
    {
      pvData = 1;
      v10 = SHSetValueW(
              *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
              *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
              *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
              4u,
              &pvData,
              4u);
      if ( v10 )
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x97B,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
               (const char *)v10);
      else
        v3 = 0;
    }
    else
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      v12 = v18[0];
      if ( IsFolderSupported )
        v12 = v25;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v12->lpVtbl->GetDisplayName)(v12, 0LL, pv);
      v13 = (char *)&pszDefault;
      if ( pv[0] )
        v13 = (char *)pv[0];
      StringCchCopyW((char *)word_1803941C0, 260LL, v13);
      LODWORD(dword_1803943C8) = 2;
      (*(void (__fastcall **)(__int64 *))(qword_1803941B8 + 88))(&qword_1803941B8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      v22 = 1;
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    v14 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
    v15 = v18[0];
    if ( v18[0] )
    {
      v18[0] = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
    }
  }
  else
  {
    pvData = 0;
    v16 = SHSetValueW(
            *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
            4u,
            &pvData,
            4u);
    if ( v16 )
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x97B,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v16);
  }
  *(struct _GUID *)v18 = *SystemSettings::Personalization::GetPageSessionId(
                            (SystemSettings::Personalization *)pv,
                            (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                            v11);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(v18, &v23, &v22);
  return v3;
}
