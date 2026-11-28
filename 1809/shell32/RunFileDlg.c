/*
 * XREFs of RunFileDlg @ 0x180101B00
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     SHTestTokenMembership @ 0x1800CA940 (SHTestTokenMembership.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800E3A88 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x180101C74 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180101EB8 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180101FEC (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     IsLUAEnabled @ 0x1801F3B14 (IsLUAEnabled.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18023D128 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18023D79C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18023F04C (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // r15d
  _DWORD *v11; // rdi
  const char *v12; // rbx
  DWORD v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  unsigned int v16; // ecx
  bool v17; // zf
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  unsigned int Error; // eax
  LPVOID pv[2]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v24[40]; // [rsp+40h] [rbp-178h] BYREF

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
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v24,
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
  v15 = v11[14];
  if ( v13 )
    v16 = v15 & 0xFFFFFFDF;
  else
    v16 = v15 | 0x20;
  v17 = v11[22] == 0;
  v18 = 1003LL;
  v11[14] = v16;
  if ( !v17 )
  {
    if ( (unsigned int)IsLUAEnabled() && (a6 & 0x40) != 0 )
    {
      v18 = 1011LL;
      goto LABEL_10;
    }
    v16 = v11[14];
    v18 = 1005LL;
  }
  v19 = v16 & 0xFFFFFFBF;
  v11[14] = v19;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v19, (__int64)&Explorer_StartMenu_RunDialog_Stop, v14);
  v20 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v18, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
  if ( v20 < 0 )
    Error = ResultFromKnownLastError();
  else
    Error = v20 == 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v24, Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  v24[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v24);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v24);
LABEL_22:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}
