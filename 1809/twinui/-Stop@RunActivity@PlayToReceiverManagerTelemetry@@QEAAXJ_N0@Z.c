/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x18009BC28
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008CE04 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800081A4 (-zInternalStop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18004D668 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::Stop(
        PlayToReceiverManagerTelemetry::RunActivity *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  char v25[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-88h]
  DWORD *v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  int *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  char *v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  char *v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  char v39[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  char v42[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  char v45[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  char v48[16]; // [rsp+158h] [rbp+50h] BYREF
  DWORD *v49; // [rsp+168h] [rbp+60h]
  __int64 v50; // [rsp+170h] [rbp+68h]
  char v51[16]; // [rsp+178h] [rbp+70h] BYREF
  char v52[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v53; // [rsp+198h] [rbp+90h]
  __int64 v54; // [rsp+1A0h] [rbp+98h]
  char v55[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v56[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v57; // [rsp+1C8h] [rbp+C0h]
  __int64 v58; // [rsp+1D0h] [rbp+C8h]
  char *v59; // [rsp+1D8h] [rbp+D0h]
  __int64 v60; // [rsp+1E0h] [rbp+D8h]
  char *v61; // [rsp+1E8h] [rbp+E0h]
  __int64 v62; // [rsp+1F0h] [rbp+E8h]
  int v63; // [rsp+240h] [rbp+138h] BYREF
  char v64; // [rsp+248h] [rbp+140h] BYREF
  char v65; // [rsp+250h] [rbp+148h] BYREF

  v65 = a4;
  v64 = a3;
  v63 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v6 = v4[19];
  if ( v6 < 0 && v6 == v4[21] )
    v7 = v4 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v22 = v7[1];
      v37 = &v22;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v40 = v7 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v12);
      v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v23 = *v7;
      v43 = &v23;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 8);
      v24 = v7[6];
      v46 = &v24;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v14);
      v15 = (const CHAR *)*((_QWORD *)v7 + 10);
      v20 = v7[18];
      v49 = &v20;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v7 + 11));
      v16 = (const CHAR *)*((_QWORD *)v7 + 13);
      v21 = v7[24];
      v53 = &v21;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v7 + 14));
      v58 = 4LL;
      v59 = &v64;
      v57 = &v63;
      v61 = &v65;
      v60 = 1LL;
      v62 = 1LL;
      TlgWrite(v17, &unk_1804F29CA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v10 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v26 = &v21;
      v21 = v18;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v20 = CurrentThreadId;
      v34 = &v65;
      v28 = &v20;
      v31 = 4LL;
      v30 = &v63;
      v32 = &v64;
      v33 = 1LL;
      v35 = 1LL;
      TlgWrite(v10, &unk_1804F2AEE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::RunActivity *)((char *)this + 8));
}
