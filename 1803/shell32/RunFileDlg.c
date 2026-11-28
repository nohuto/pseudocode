/*
 * XREFs of RunFileDlg @ 0x1800D5FD0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800298E0 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHTestTokenMembership @ 0x18009FB40 (SHTestTokenMembership.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1800D6138 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6228 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     SHFusionDialogBoxParam @ 0x1800D6FC4 (SHFusionDialogBoxParam.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1800D7044 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IsLUAEnabled @ 0x1801AD320 (IsLUAEnabled.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F472C (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F4CD0 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F63BC (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // r15d
  _DWORD *v11; // rdi
  const char *v12; // rbx
  DWORD v13; // eax
  int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  unsigned __int16 v17; // bx
  __int64 v18; // rcx
  int v19; // eax
  unsigned int Error; // eax
  LPVOID pv[2]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v23[40]; // [rsp+40h] [rbp-178h] BYREF

  v10 = SHCoInitialize();
  v11 = DirectUI::HAllocAndZero((DirectUI *)0xF0);
  if ( v11 )
  {
    v11[2] = 1;
    *(_QWORD *)v11 = &CRunDlg::`vftable';
    TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)(v11 + 24));
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    goto LABEL_22;
  v12 = *(const char **)TelemetryCorrelationVector::Increment(pv, v11 + 24);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v23,
    v12);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *((_QWORD *)v11 + 5) = a4;
  *((_QWORD *)v11 + 6) = a5;
  v11[14] = a6;
  *((_QWORD *)v11 + 3) = a2;
  *((_QWORD *)v11 + 4) = a3;
  v11[22] = SHTestTokenMembership(0LL, 0x220u);
  v13 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v14 = v11[14];
  if ( v13 )
    v15 = v14 & 0xFFFFFFDF;
  else
    v15 = v14 | 0x20;
  v16 = v11[22] == 0;
  v17 = 1003;
  v11[14] = v15;
  if ( !v16 )
  {
    if ( (unsigned int)IsLUAEnabled() && (a6 & 0x40) != 0 )
    {
      v17 = 1011;
      goto LABEL_10;
    }
    v15 = v11[14];
    v17 = 1005;
  }
  v18 = v15 & 0xFFFFFFBF;
  v11[14] = v18;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v18, &Explorer_StartMenu_RunDialog_Stop);
  v19 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v17, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
  if ( v19 < 0 )
    Error = ResultFromKnownLastError();
  else
    Error = v19 == 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  v23[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v23);
LABEL_22:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}
