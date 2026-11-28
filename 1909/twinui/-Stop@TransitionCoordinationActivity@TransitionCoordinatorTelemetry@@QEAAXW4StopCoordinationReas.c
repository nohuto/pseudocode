/*
 * XREFs of ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x180400030
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18000DB70 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1804005E8 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118214 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  void (__cdecl *v7)(); // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  char v27[32]; // [rsp+58h] [rbp-B0h] BYREF
  double *v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  int *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  DWORD *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  double *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  __int64 *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  int *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  char v43[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  char v46[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  char v49[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  char v52[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]
  char v55[16]; // [rsp+188h] [rbp+80h] BYREF
  char v56[16]; // [rsp+198h] [rbp+90h] BYREF
  DWORD *v57; // [rsp+1A8h] [rbp+A0h]
  __int64 v58; // [rsp+1B0h] [rbp+A8h]
  char v59[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v60[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v61; // [rsp+1D8h] [rbp+D0h]
  __int64 v62; // [rsp+1E0h] [rbp+D8h]

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v7 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(v8, v7);
  if ( v6 )
  {
    if ( *(_DWORD *)v9[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v6 + 6);
      v37 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v38 = 8LL;
      v39 = &v26;
      v23 = v6[1];
      v41 = &v23;
      v26 = 0x1000000LL;
      v40 = 8LL;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v10);
      v11 = (const CHAR *)*((_QWORD *)v6 + 15);
      v44 = v6 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v24 = *v6;
      v47 = &v24;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = (const CHAR *)*((_QWORD *)v6 + 8);
      v25 = v6[6];
      v50 = &v25;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      v14 = (const CHAR *)*((_QWORD *)v6 + 10);
      v20 = v6[18];
      v53 = &v20;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v6 + 11));
      v15 = (const CHAR *)*((_QWORD *)v6 + 13);
      v21 = v6[24];
      v57 = &v21;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v6 + 14));
      v22 = a2;
      v61 = &v22;
      v62 = 4LL;
      TlgWrite(v16, &unk_18051A99F, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v29 = 8LL;
      v28 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v18 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v30 = &v22;
      v22 = v18;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v21 = CurrentThreadId;
      v20 = a2;
      v32 = &v21;
      v34 = &v20;
      v35 = 4LL;
      TlgWrite(v17, &unk_18051A8C9, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
