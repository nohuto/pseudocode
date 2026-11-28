/*
 * XREFs of RunFileDlg @ 0x1800EF4E0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060C38 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     SHTestTokenMembership @ 0x1800B84E0 (SHTestTokenMembership.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1800EF3DC (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EF69C (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z @ 0x1800EF710 (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800EF854 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800F0874 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18011D7E0 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1801DB168 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate.c)
 *     IsLUAEnabled @ 0x180219B08 (IsLUAEnabled.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802691B8 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802698D8 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026B040 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

__int64 __fastcall RunFileDlg(HWND a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v9; // r13d
  _DWORD *v10; // rbx
  char *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rdi
  DWORD v15; // eax
  __int64 v16; // r8
  int v17; // ecx
  unsigned int v18; // ecx
  bool v19; // zf
  __int64 v20; // rdi
  __int64 v21; // rcx
  int v22; // eax
  unsigned int Error; // eax
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  HWND hWndParent; // [rsp+60h] [rbp-A8h]
  void **v29; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v30[24]; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+88h] [rbp-80h]
  LPVOID pv[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  hWndParent = a1;
  v9 = SHCoInitialize();
  v10 = operator new(0xF0uLL);
  if ( v10 )
  {
    v10[2] = 1;
    *(_QWORD *)v10 = &CRunDlg::`vftable';
    TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)(v10 + 24));
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    goto LABEL_27;
  v11 = *TelemetryCorrelationVector::Increment((char **)pv, (TraceLoggingCorrelationVector *)(v10 + 24));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v29);
  v29 = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v29);
  v13 = wil::details::static_lazy<RunDialogLogging>::get(
          v12,
          _lambda_8b4293d23fb1b58f3bed9ed539b8604d_::_lambda_invoker_cdecl_);
  v14 = *(_DWORD **)(v13 + 8);
  if ( *v14 > 5u && tlgKeywordOn(*(_QWORD *)(v13 + 8), 0x400000000000LL) )
  {
    v26 = (__int64)v11;
    v27 = 0LL;
    LODWORD(v25) = GetCurrentThreadId();
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v29);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v14,
      (__int64)&v27,
      (__int64)&v25,
      (__int64)&v26);
  }
  if ( !v31 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *((_QWORD *)v10 + 6) = a5;
  *((_QWORD *)v10 + 3) = a2;
  *((_QWORD *)v10 + 4) = a3;
  *((_QWORD *)v10 + 5) = a4;
  v10[14] = a6;
  v10[22] = SHTestTokenMembership(0LL, 0x220u);
  v15 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v17 = v10[14];
  if ( v15 )
    v18 = v17 & 0xFFFFFFDF;
  else
    v18 = v17 | 0x20;
  v19 = v10[22] == 0;
  v20 = 1003LL;
  v10[14] = v18;
  if ( !v19 )
  {
    if ( (unsigned int)IsLUAEnabled() && (a6 & 0x40) != 0 )
    {
      v20 = 1011LL;
      goto LABEL_15;
    }
    v18 = v10[14];
    v20 = 1005LL;
  }
  v21 = v18 & 0xFFFFFFBF;
  v10[14] = v21;
LABEL_15:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v21, &Explorer_StartMenu_RunDialog_Stop, v16, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v22 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v20, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v10);
  if ( v22 < 0 )
    Error = ResultFromKnownLastError();
  else
    Error = v22 == 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v29, Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  v29 = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(&v29);
LABEL_27:
  if ( !v9 )
    CoUninitialize();
  return 0LL;
}
