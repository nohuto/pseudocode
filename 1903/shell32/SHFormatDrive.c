/*
 * XREFs of SHFormatDrive @ 0x180200380
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801FBF2C (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHChkDskDriveEx @ 0x1802000BC (SHChkDskDriveEx.c)
 *     _FormatThreadProc @ 0x1802887E0 (_FormatThreadProc.c)
 * Callees:
 *     PathIsSystemDrive @ 0x1800249B0 (PathIsSystemDrive.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AA808 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F9DC4 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F9EF4 (--1-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801FA8A4 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801FD460 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1801FD730 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801FD848 (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801FD948 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x1801FE480 (-_CheckFormatAccessToDrive@@YAJH@Z.c)
 *     TaskDialogIndirect @ 0x180530AC8 (TaskDialogIndirect.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  __int64 v6; // rdi
  int v8; // ebx
  HRESULT v9; // r13d
  HRESULT InstanceAsAdmin; // eax
  int v11; // eax
  __int16 v12; // r12
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[4]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR pszRoot; // [rsp+228h] [rbp+128h] BYREF

  *(_DWORD *)pszPath = fmtID;
  LODWORD(v6) = -1;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"FormatDialog");
  v16[0] = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  Shell32LoggingTelemetry::FormatDialog::StartActivity((Shell32LoggingTelemetry::FormatDialog *)v16);
  if ( drive >= 0x1A )
    goto LABEL_25;
  PathBuildRootW(&pszRoot, drive);
  v8 = 0;
  if ( PathIsSystemDrive(&pszRoot) )
  {
    memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
    pTaskConfig.hInstance = g_hinst;
    pTaskConfig.cbSize = 160;
    pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)HelpHyperlinkCallback;
    pTaskConfig.hwndParent = hwnd;
    pTaskConfig.pszWindowTitle = (PCWSTR)4219;
    pTaskConfig.pszMainInstruction = (PCWSTR)28695;
    pTaskConfig.pszContent = (PCWSTR)28698;
    pTaskConfig.dwCommonButtons = 1;
    pTaskConfig.nDefaultButton = 1;
    pTaskConfig.dwFlags = 1;
    TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
    LODWORD(v6) = -2;
LABEL_24:
    v8 = 1;
    goto LABEL_26;
  }
  if ( (options & 2) != 0 )
  {
    LODWORD(v6) = 0;
    goto LABEL_26;
  }
  v6 = 0xFFFFFFFFLL;
  v9 = SHCoInitialize();
  if ( (unsigned int)_CheckFormatAccessToDrive(drive) == -2147024891 )
  {
    SetForegroundWindow(hwnd);
    InstanceAsAdmin = CoCreateInstanceAsAdmin(
                        hwnd,
                        &CLSID_FormatEngine,
                        &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                        ppv);
  }
  else
  {
    InstanceAsAdmin = CoCreateInstance(&CLSID_FormatEngine, 0LL, 3u, &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282, ppv);
  }
  if ( InstanceAsAdmin >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
            ppv[0],
            drive,
            *(unsigned int *)pszPath,
            options);
    v12 = v11;
    if ( v11 < 0 )
    {
      wcscpy(pszPath, L"A:\\");
      pszPath[0] = drive + 65;
      SetDriveWindowTitle(hwnd, pszPath, 0x7046u);
      ShowFormatInitErrorDialog(drive, v12, hwnd, 0, 0LL);
    }
    else if ( (*(int (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], hwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], pszPath) >= 0
        && *(_DWORD *)pszPath )
      {
        v6 = 4294967294LL;
      }
      else if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], pszPath) >= 0
             && *(_DWORD *)pszPath )
      {
        v6 = 0LL;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  if ( !v9 )
    CoUninitialize();
  if ( v6 )
  {
    if ( v6 == 4294967294LL )
      goto LABEL_24;
LABEL_25:
    v8 = -2147467259;
  }
LABEL_26:
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16, v8);
  v16[0] = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return v6;
}
