/*
 * XREFs of ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x18045F840
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     GetCurrentThreadId_0 @ 0x1800B09F6 (GetCurrentThreadId_0.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118214 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemLogging@@P6AXXZ@Z @ 0x18045FC7C (-get@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSys.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StopActivity(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  const WCHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  TraceLoggingHProvider v13; // r10
  const struct _TlgProvider_t *v14; // rdi
  int v15; // ecx
  DWORD CurrentThreadId_0; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  double *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  int *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  DWORD *p_CurrentThreadId_0; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  double *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  _BYTE v36[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  _BYTE v39[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  _BYTE v42[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  _BYTE v45[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v46; // [rsp+160h] [rbp+60h]
  __int64 v47; // [rsp+168h] [rbp+68h]
  _BYTE v48[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v49[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v50; // [rsp+190h] [rbp+90h]
  __int64 v51; // [rsp+198h] [rbp+98h]
  _BYTE v52[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v53[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = wil::details::static_lazy<CoCreateInstanceAsSystemLogging>::get(
         v5,
         lambda_dfe0dc155f0b4bf464ba5f4adc634e91_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    if ( **(_DWORD **)(v6 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x200000000000uLL) )
    {
      v7 = (const CHAR *)*((_QWORD *)v4 + 6);
      v30 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v31 = 8LL;
      v32 = &v21;
      v18 = v4[1];
      v34 = &v18;
      v21 = 0x1000000LL;
      v33 = 8LL;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v7);
      v8 = (const CHAR *)*((_QWORD *)v4 + 15);
      v37 = v4 + 14;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v8);
      v9 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v19 = *v4;
      v40 = &v19;
      v41 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 8);
      v20 = v4[6];
      v43 = &v20;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 10);
      CurrentThreadId_0 = v4[18];
      v46 = &CurrentThreadId_0;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v4 + 11));
      v12 = (const CHAR *)*((_QWORD *)v4 + 13);
      v17 = v4[24];
      v50 = &v17;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v4 + 14));
      TlgWrite(v13, &unk_18051BFE1, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v14 = *(const struct _TlgProvider_t **)(v6 + 8);
    if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x200000000000uLL) )
    {
      v24 = 8LL;
      v23 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v15 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v25 = &v17;
      v17 = v15;
      v26 = 4LL;
      CurrentThreadId_0 = GetCurrentThreadId_0();
      v28 = 4LL;
      p_CurrentThreadId_0 = &CurrentThreadId_0;
      TlgWrite(v14, &unk_18051C111, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
