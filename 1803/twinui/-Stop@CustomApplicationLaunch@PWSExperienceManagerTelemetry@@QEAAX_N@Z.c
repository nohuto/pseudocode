/*
 * XREFs of ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801AB790
 * Callers:
 *     _lambda_a600fa474c0a755f0bc627bc84bebbd7_::operator() @ 0x1801A53EC (_lambda_a600fa474c0a755f0bc627bc84bebbd7_--operator().c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1801A7610 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x1801ADC78 (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLoggi.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this,
        unsigned __int8 a2)
{
  int *v4; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  TraceLoggingHProvider v9; // r10
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-CCh] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+44h] [rbp-C4h] BYREF
  int v16; // [rsp+48h] [rbp-C0h] BYREF
  int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  _BYTE v19[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v20; // [rsp+78h] [rbp-90h]
  int v21; // [rsp+80h] [rbp-88h]
  int v22; // [rsp+84h] [rbp-84h]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-80h]
  int v24; // [rsp+90h] [rbp-78h]
  int v25; // [rsp+94h] [rbp-74h]
  int *v26; // [rsp+98h] [rbp-70h]
  int v27; // [rsp+A0h] [rbp-68h]
  int v28; // [rsp+A4h] [rbp-64h]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v30; // [rsp+C8h] [rbp-40h]
  int v31; // [rsp+D0h] [rbp-38h]
  int v32; // [rsp+D4h] [rbp-34h]
  _BYTE v33[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v34; // [rsp+E8h] [rbp-20h]
  int v35; // [rsp+F0h] [rbp-18h]
  int v36; // [rsp+F4h] [rbp-14h]
  _BYTE v37[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v38; // [rsp+108h] [rbp+0h]
  int v39; // [rsp+110h] [rbp+8h]
  int v40; // [rsp+114h] [rbp+Ch]
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v42; // [rsp+128h] [rbp+20h]
  int v43; // [rsp+130h] [rbp+28h]
  int v44; // [rsp+134h] [rbp+2Ch]
  _BYTE v45[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v46; // [rsp+148h] [rbp+40h]
  int v47; // [rsp+150h] [rbp+48h]
  int v48; // [rsp+154h] [rbp+4Ch]
  _BYTE v49[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v50[16]; // [rsp+168h] [rbp+60h] BYREF
  DWORD *v51; // [rsp+178h] [rbp+70h]
  int v52; // [rsp+180h] [rbp+78h]
  int v53; // [rsp+184h] [rbp+7Ch]
  _BYTE v54[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v55[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v56; // [rsp+1A8h] [rbp+A0h]
  int v57; // [rsp+1B0h] [rbp+A8h]
  int v58; // [rsp+1B4h] [rbp+ACh]

  v18 = -2LL;
  v4 = (int *)*((_QWORD *)this + 6);
  v5 = v4[19];
  if ( v5 < 0 && v5 == v4[21] )
    v6 = v4 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v6 )
  {
    v8 = wil::details::static_lazy<PWSExperienceManagerLogging>::get(
           v7,
           lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v8 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL) )
    {
      v15 = v6[1];
      v30 = &v15;
      v31 = 4;
      v32 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, *((LPCSTR *)v6 + 6));
      v34 = v6 + 14;
      v35 = 4;
      v36 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, *((LPCSTR *)v6 + 15));
      v16 = *v6;
      v38 = &v16;
      v39 = 4;
      v40 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCWSTR *)v6 + 2));
      v17 = v6[6];
      v42 = &v17;
      v43 = 4;
      v44 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCSTR *)v6 + 8));
      v12 = v6[18];
      v46 = &v12;
      v47 = 4;
      v48 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCSTR *)v6 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v6 + 11));
      CurrentThreadId = v6[24];
      v51 = &CurrentThreadId;
      v52 = 4;
      v53 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCSTR *)v6 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v6 + 14));
      v14 = a2;
      v56 = &v14;
      v57 = 4;
      v58 = 0;
      TlgWrite(v9, &unk_180489D44, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v10 = wil::details::static_lazy<PWSExperienceManagerLogging>::get(
            v7,
            lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_);
    v11 = *(const struct _TlgProvider_t **)(v10 + 8);
    if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x400000000000uLL) )
    {
      v14 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v20 = &v14;
      v21 = 4;
      v22 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v24 = 4;
      v25 = 0;
      v12 = a2;
      v26 = &v12;
      v27 = 4;
      v28 = 0;
      TlgWrite(v11, &unk_180489E66, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v19);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)((char *)this + 8));
}
