/*
 * XREFs of ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180195BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E33C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180116BA8 (--1-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180116CE0 (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180116F30 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x18017D750 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x180195F0C (-IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::Invoke(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        HWND a2)
{
  SystemSettings::Encryption::BitLockerActionSetting *v3; // rcx
  const char *v4; // r9
  HMODULE Library; // rax
  __int64 v7; // rcx
  bool v8; // bl
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  DWORD v13; // edx
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v19; // [rsp+D8h] [rbp-30h]
  int *v20; // [rsp+E0h] [rbp-28h]
  int *v21; // [rsp+E8h] [rbp-20h]
  int v22; // [rsp+F0h] [rbp-18h] BYREF
  char v23; // [rsp+F4h] [rbp-14h]
  int v24; // [rsp+118h] [rbp+10h] BYREF
  const char *v25; // [rsp+120h] [rbp+18h]
  __int64 v26; // [rsp+128h] [rbp+20h]
  char v27; // [rsp+130h] [rbp+28h]
  __int64 v28; // [rsp+138h] [rbp+30h]
  _BYTE v29[144]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v30; // [rsp+1D0h] [rbp+C8h]
  __int128 v31; // [rsp+1D8h] [rbp+D0h]
  __int64 v32; // [rsp+1E8h] [rbp+E0h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v16[1] = -2LL;
  AllowSetForegroundWindow(0xFFFFFFFF);
  if ( IsOS(0x13u) && !SystemSettings::Encryption::BitLockerActionSetting::IsDeviceEncryptionSupported(v3) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1536;
    pExecInfo.hwnd = a2;
    pExecInfo.lpVerb = (LPCWSTR)L"open";
    pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x47,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
               v4);
    return 0LL;
  }
  Library = LoadLibraryExW(L"fvecpl.dll", 0LL, 0x802u);
  v8 = Library != 0LL;
  if ( Library )
    FreeLibrary(Library);
  if ( !v8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v7);
  v18[1] = 0LL;
  v18[2] = v18;
  v18[3] = 0LL;
  v19 = 0;
  v20 = &v24;
  v21 = &v22;
  v22 = 0;
  v23 = 0;
  v27 = 0;
  v24 = 0;
  v25 = "LaunchCplByNameActivity";
  v26 = 0LL;
  v28 = 1LL;
  v30 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  v31 = 0LL;
  v32 = 0LL;
  v18[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
    (HandlersBaseTelemetry::LaunchCplByNameActivity *)v18,
    L"Microsoft.BitLockerDriveEncryption",
    0LL);
  v16[0] = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v16);
  Instance = CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               1u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)ppv);
  v11 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v16[0] + 24LL))(
                 v16[0],
                 L"Microsoft.BitLockerDriveEncryption",
                 0LL,
                 0LL);
    v11 = Instance;
    if ( Instance >= 0 )
    {
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v18,
        v13);
      v15 = v16[0];
      if ( v16[0] )
      {
        v16[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v18[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
      return 0LL;
    }
    v12 = 82LL;
  }
  else
  {
    v12 = 81LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
    (const char *)(unsigned int)Instance);
  v14 = (_QWORD *)v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 16LL))(v14, *v14);
  }
  v18[0] = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return v11;
}
