/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x180210A9C
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18002F660 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18009DD70 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7724 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rcx
  LPVOID v10; // rax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  const struct _TlgProvider_t *v18; // rsi
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  char v28[24]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  int *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  DWORD *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  int *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  int *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  int *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  char pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  __int64 *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  int *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  char v48[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  char v51[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+160h] [rbp+58h]
  char v54[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+180h] [rbp+78h]
  char v57[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A0h] [rbp+98h]
  char v60[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v61[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  DWORD *v62; // [rsp+1C8h] [rbp+C0h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  char v64[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v65[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v66; // [rsp+1F8h] [rbp+F0h]
  __int64 v67; // [rsp+200h] [rbp+F8h]
  int *v68; // [rsp+208h] [rbp+100h]
  __int64 v69; // [rsp+210h] [rbp+108h]
  int *v70; // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  int v72; // [rsp+270h] [rbp+168h] BYREF
  int v73; // [rsp+278h] [rbp+170h] BYREF

  v73 = a3;
  v72 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( v7 < 0 && v7 == v4[21] )
    v8 = v4 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<Shell32Logging>::get(
          v9,
          (void (__cdecl *)())lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( **((_DWORD **)v10 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v42 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v43 = 8LL;
      v44 = &v27;
      v24 = v8[1];
      v46 = &v24;
      v27 = 0x1000000LL;
      v45 = 8LL;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v11);
      v12 = (const CHAR *)*((_QWORD *)v8 + 15);
      v49 = v8 + 14;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v12);
      v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v25 = *v8;
      v52 = &v25;
      v53 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 8);
      v26 = v8[6];
      v55 = &v26;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 10);
      v21 = v8[18];
      v58 = &v21;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v8 + 11));
      v16 = (const CHAR *)*((_QWORD *)v8 + 13);
      v22 = v8[24];
      v62 = &v22;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v8 + 14));
      v67 = 4LL;
      v68 = &v73;
      v66 = &v72;
      v70 = &v23;
      v69 = 4LL;
      v23 = a4;
      v71 = 4LL;
      TlgWrite(v17, &unk_1805EB957, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x200000000000uLL) )
    {
      v30 = 8LL;
      v29 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = &v23;
      v23 = v19;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v22 = CurrentThreadId;
      v36 = 4LL;
      v33 = &v22;
      v35 = &v72;
      v37 = &v73;
      v39 = &v21;
      v38 = 4LL;
      v21 = a4;
      v40 = 4LL;
      TlgWrite(v18, &unk_1805EB8E3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::LowDisk *)((char *)this + 8));
}
