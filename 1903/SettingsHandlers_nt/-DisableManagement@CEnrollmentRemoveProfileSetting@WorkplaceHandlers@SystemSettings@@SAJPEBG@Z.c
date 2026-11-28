/*
 * XREFs of ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180182A34
 * Callers:
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180186470 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800A0E10 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800D95DC (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800DAE28 (-IsPPIEdition@@YA_NXZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x1800E7FD0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x1801878EC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(
        const unsigned __int16 *a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int RunningObjectTable; // edi
  HWND ForegroundWindow; // rsi
  LPRUNNINGOBJECTTABLE v8; // rdi
  HINSTANCE *v9; // rdx
  signed int LastError; // eax
  int v11; // esi
  LPRUNNINGOBJECTTABLE v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  LPMONIKER ppmk; // [rsp+40h] [rbp-C0h] BYREF
  char v22; // [rsp+49h] [rbp-B7h]
  int v23; // [rsp+4Ch] [rbp-B4h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[2048]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+FF8h]

  v24 = -2LL;
  *(_QWORD *)v17 = 0x100000004LL;
  pprot = (LPRUNNINGOBJECTTABLE)v17;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    &pprot);
  v22 = 1;
  if ( IsPPIEdition() )
  {
    v15 = StringCchPrintfW(Buffer, 2048LL, L"CorpDeviceDisable %s", a1);
    RunningObjectTable = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1666LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_31;
    }
    RunningObjectTable = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                           0LL,
                           (__int64)Buffer);
    goto LABEL_29;
  }
  v2 = RoInitialize(1LL);
  v3 = v2;
  v23 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1653LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v2);
    RunningObjectTable = v3;
    goto LABEL_23;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  ForegroundWindow = GetForegroundWindow();
  v19 = 0LL;
  pprot = 0LL;
  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  if ( RunningObjectTable >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    RunningObjectTable = CreateClassMoniker(&GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      v8 = pprot;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, int *))v8->GetObjectA)(
                             v8,
                             ppmk,
                             v17);
      if ( RunningObjectTable >= 0 )
        RunningObjectTable = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v17)(
                               *(_QWORD *)v17,
                               &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               &v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    }
  }
  if ( RunningObjectTable == -2147221021 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = (LPCWSTR)L"runas";
    pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    pExecInfo.fMask = 768;
    pExecInfo.lpParameters = (LPCWSTR)L"CorpDeviceAdminHelper";
    pExecInfo.hwnd = ForegroundWindow;
    if ( IsPPIEdition() )
    {
      pExecInfo.fMask = 1792;
      RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                             (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                             v9);
    }
    else
    {
      if ( ShellExecuteExW(&pExecInfo) )
        goto LABEL_16;
      LastError = GetLastError();
      RunningObjectTable = LastError;
      if ( LastError > 0 )
        RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
    }
    if ( RunningObjectTable >= 0 )
    {
LABEL_16:
      v11 = 12000;
      while ( 1 )
      {
        --v11;
        v20 = 0LL;
        v12 = pprot;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, _QWORD))v12->GetObjectA)(
                               v12,
                               ppmk,
                               &v20);
        if ( RunningObjectTable >= 0 )
          break;
        Sleep(0xAu);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        if ( !v11 )
          goto LABEL_21;
      }
      RunningObjectTable = (**v20)(v20, &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2, &v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  if ( RunningObjectTable < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1656LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)RunningObjectTable);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_23:
    if ( v3 >= 0 )
      RoUninitialize(v5, v4);
    goto LABEL_31;
  }
  RunningObjectTable = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v19 + 32LL))(v19, a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  RoUninitialize(v14, v13);
LABEL_29:
  if ( RunningObjectTable >= 0 )
  {
    v17[0] = 0;
    v17[1] = 4;
    pprot = (LPRUNNINGOBJECTTABLE)v17;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      &pprot);
  }
LABEL_31:
  *(_QWORD *)v17 = 4LL;
  pprot = (LPRUNNINGOBJECTTABLE)v17;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    &pprot);
  return (unsigned int)RunningObjectTable;
}
