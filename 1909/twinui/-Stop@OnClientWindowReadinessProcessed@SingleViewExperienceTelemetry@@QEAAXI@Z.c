/*
 * XREFs of ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18022875C
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180227260 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop(
        SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *this,
        int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  TraceLoggingHProvider v14; // r10
  const struct _TlgProvider_t *v15; // rdi
  int v16; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  char v24[32]; // [rsp+58h] [rbp-B0h] BYREF
  double *v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  int *v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  DWORD *v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  int *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  double *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  __int64 *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  int *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]
  char v40[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v41; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  char v43[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  char v46[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v47; // [rsp+158h] [rbp+50h]
  __int64 v48; // [rsp+160h] [rbp+58h]
  char v49[16]; // [rsp+168h] [rbp+60h] BYREF
  DWORD *v50; // [rsp+178h] [rbp+70h]
  __int64 v51; // [rsp+180h] [rbp+78h]
  char v52[16]; // [rsp+188h] [rbp+80h] BYREF
  char v53[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v54; // [rsp+1A8h] [rbp+A0h]
  __int64 v55; // [rsp+1B0h] [rbp+A8h]
  char v56[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v57[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v58; // [rsp+1D8h] [rbp+D0h]
  __int64 v59; // [rsp+1E0h] [rbp+D8h]
  int v60; // [rsp+220h] [rbp+118h] BYREF

  v60 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    if ( *(_DWORD *)v7[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
    {
      v8 = (const CHAR *)*((_QWORD *)v5 + 6);
      v34 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v35 = 8LL;
      v36 = &v23;
      v20 = v5[1];
      v38 = &v20;
      v23 = 0x1000000LL;
      v37 = 8LL;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v8);
      v9 = (const CHAR *)*((_QWORD *)v5 + 15);
      v41 = v5 + 14;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v9);
      v10 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v21 = *v5;
      v44 = &v21;
      v45 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v10);
      v11 = (const CHAR *)*((_QWORD *)v5 + 8);
      LODWORD(v22) = v5[6];
      v47 = &v22;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v11);
      v12 = (const CHAR *)*((_QWORD *)v5 + 10);
      v18 = v5[18];
      v50 = &v18;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v5 + 11));
      v13 = (const CHAR *)*((_QWORD *)v5 + 13);
      v19 = v5[24];
      v54 = &v19;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v5 + 14));
      v59 = 4LL;
      v58 = &v60;
      TlgWrite(v14, &unk_1804FF9B5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v15 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v15 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
    {
      v26 = 8LL;
      v25 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v16 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v27 = &v19;
      v19 = v16;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v18 = CurrentThreadId;
      v32 = 4LL;
      v29 = &v18;
      v31 = &v60;
      TlgWrite(v15, &unk_1804FF943, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *)((char *)this + 8));
}
