/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800AC9BC
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AC6F0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007284 (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x18001DC84 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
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
  LPVOID v9; // rax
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
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  char v26[24]; // [rsp+58h] [rbp-B0h] BYREF
  double *v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  int *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  DWORD *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  int *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  char *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  char pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  double *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  __int64 *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  int *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  char v46[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  char v49[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  char v52[16]; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]
  char v55[16]; // [rsp+188h] [rbp+80h] BYREF
  DWORD *v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  char v58[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v59[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v60; // [rsp+1C8h] [rbp+C0h]
  __int64 v61; // [rsp+1D0h] [rbp+C8h]
  char v62[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v63[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v64; // [rsp+1F8h] [rbp+F0h]
  __int64 v65; // [rsp+200h] [rbp+F8h]
  char *v66; // [rsp+208h] [rbp+100h]
  __int64 v67; // [rsp+210h] [rbp+108h]
  char *v68; // [rsp+218h] [rbp+110h]
  __int64 v69; // [rsp+220h] [rbp+118h]
  int v70; // [rsp+270h] [rbp+168h] BYREF
  char v71; // [rsp+278h] [rbp+170h] BYREF
  char v72; // [rsp+280h] [rbp+178h] BYREF

  v72 = a4;
  v71 = a3;
  v70 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v6 = v4[19];
  if ( v6 < 0 && v6 == v4[21] )
    v7 = v4 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( **((_DWORD **)v9 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v40 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v41 = 8LL;
      v42 = &v25;
      v22 = v7[1];
      v44 = &v22;
      v25 = 0x1000000LL;
      v43 = 8LL;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v47 = v7 + 14;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v23 = *v7;
      v50 = &v23;
      v51 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 8);
      LODWORD(v24) = v7[6];
      v53 = &v24;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      v15 = (const CHAR *)*((_QWORD *)v7 + 10);
      v20 = v7[18];
      v56 = &v20;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v7 + 11));
      v16 = (const CHAR *)*((_QWORD *)v7 + 13);
      v21 = v7[24];
      v60 = &v21;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v7 + 14));
      v65 = 4LL;
      v66 = &v71;
      v64 = &v70;
      v68 = &v72;
      v67 = 1LL;
      v69 = 1LL;
      TlgWrite(v17, &unk_1805133EA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL) )
    {
      v28 = 8LL;
      v27 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v29 = &v21;
      v21 = v18;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 4LL;
      v20 = CurrentThreadId;
      v37 = &v72;
      v31 = &v20;
      v34 = 4LL;
      v33 = &v70;
      v35 = &v71;
      v36 = 1LL;
      v38 = 1LL;
      TlgWrite(v10, &unk_18051352E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::RunActivity *)((char *)this + 8));
}
