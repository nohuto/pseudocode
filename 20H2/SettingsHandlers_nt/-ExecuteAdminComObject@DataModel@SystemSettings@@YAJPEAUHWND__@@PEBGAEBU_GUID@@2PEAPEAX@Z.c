/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180145100
 * Callers:
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180148FF4 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x18014B0B4 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x18016D694 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 * Callees:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007B418 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const IID *a3,
        const struct _GUID *a4,
        const struct _GUID *ppmk)
{
  const struct _GUID *v9; // r15
  int RunningObjectTable; // ebx
  const struct _GUID *v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, const struct _GUID *); // rcx
  struct _SHELLEXECUTEINFOW *v13; // rdx
  DWORD v14; // eax
  int v15; // eax
  signed int LastError; // eax
  int v17; // edi
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, const struct _GUID *); // rcx
  __int64 (__fastcall ***v19)(_QWORD, const struct _GUID *, const struct _GUID *); // rcx
  const struct _GUID *v20; // rcx
  LPRUNNINGOBJECTTABLE v21; // rcx
  __int64 (__fastcall ***v23)(_QWORD, const struct _GUID *, const struct _GUID *); // [rsp+38h] [rbp-51h] BYREF
  LPRUNNINGOBJECTTABLE pprot[3]; // [rsp+40h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+58h] [rbp-31h] BYREF

  pprot[1] = (LPRUNNINGOBJECTTABLE)-2LL;
  v9 = ppmk;
  *(_QWORD *)&ppmk->Data1 = 0LL;
  pprot[0] = 0LL;
  ppmk = 0LL;
  RunningObjectTable = GetRunningObjectTable(0, pprot);
  if ( RunningObjectTable >= 0 )
  {
    v11 = ppmk;
    if ( ppmk )
    {
      ppmk = 0LL;
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v11->Data1 + 16LL))(v11);
    }
    RunningObjectTable = CreateClassMoniker(a3, (LPMONIKER *)&ppmk);
    if ( RunningObjectTable >= 0 )
    {
      v23 = 0LL;
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, const struct _GUID *, _QWORD))pprot[0]->GetObjectA)(
                             pprot[0],
                             ppmk,
                             &v23);
      if ( RunningObjectTable >= 0 )
        RunningObjectTable = (**v23)(v23, a4, v9);
      v12 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, const struct _GUID *)))(*v12)[2])(v12);
      }
    }
  }
  if ( RunningObjectTable != -2147221021 )
    goto LABEL_29;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.fMask = 768;
  pExecInfo.lpParameters = a2;
  pExecInfo.hwnd = (HWND)this;
  v14 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v14 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v14 == 119 )
  {
    pExecInfo.fMask = 1792;
    if ( `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal )
      v15 = `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal(&pExecInfo);
    else
      v15 = SystemSettings::AdminLauncher::Client::DoShellExecute(
              (SystemSettings::AdminLauncher::Client *)&pExecInfo,
              v13);
    RunningObjectTable = v15;
    goto LABEL_20;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      RunningObjectTable = LastError;
LABEL_20:
    if ( RunningObjectTable < 0 )
      goto LABEL_29;
  }
  v17 = 12000;
  while ( 1 )
  {
    --v17;
    v23 = 0LL;
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, const struct _GUID *, _QWORD))pprot[0]->GetObjectA)(
                           pprot[0],
                           ppmk,
                           &v23);
    if ( RunningObjectTable >= 0 )
      break;
    Sleep(0xAu);
    v18 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, const struct _GUID *)))(*v18)[2])(v18);
    }
    if ( !v17 )
      goto LABEL_29;
  }
  RunningObjectTable = (**v23)(v23, a4, v9);
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, const struct _GUID *)))(*v19)[2])(v19);
  }
LABEL_29:
  v20 = ppmk;
  if ( ppmk )
  {
    ppmk = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v20->Data1 + 16LL))(v20);
  }
  v21 = pprot[0];
  if ( pprot[0] )
  {
    pprot[0] = 0LL;
    ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v21->Release)(v21);
  }
  return (unsigned int)RunningObjectTable;
}
