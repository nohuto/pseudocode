/*
 * XREFs of ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x180228D3C
 * Callers:
 *     _lambda_74cba1598c74e9964b4ff60781bad054_::operator() @ 0x18022660C (_lambda_74cba1598c74e9964b4ff60781bad054_--operator().c)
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

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  const struct _TlgProvider_t *v18; // rdi
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  double *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  int *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  char v34[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  char v37[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  char v40[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  char v43[16]; // [rsp+100h] [rbp+0h] BYREF
  DWORD *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  char v46[16]; // [rsp+120h] [rbp+20h] BYREF
  char v47[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  char v50[16]; // [rsp+150h] [rbp+50h] BYREF
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  char v52[16]; // [rsp+170h] [rbp+70h] BYREF
  char v53[16]; // [rsp+180h] [rbp+80h] BYREF
  char v54[32]; // [rsp+190h] [rbp+90h] BYREF
  double *v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  int *v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  DWORD *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  char v61[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v62[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v9,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( *(_DWORD *)v10[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v28 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v29 = 8LL;
      v30 = &v26;
      v23 = v8[1];
      v32 = &v23;
      v26 = 0x1000000LL;
      v31 = 8LL;
      v33 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v11);
      v12 = (const CHAR *)*((_QWORD *)v8 + 15);
      v35 = v8 + 14;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v12);
      v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v24 = *v8;
      v38 = &v24;
      v39 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 8);
      v25 = v8[6];
      v41 = &v25;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 10);
      v21 = v8[18];
      v44 = &v21;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)v8 + 11));
      v16 = (const CHAR *)*((_QWORD *)v8 + 13);
      v22 = v8[24];
      v48 = &v22;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v8 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, a3);
      TlgWrite(v17, &unk_1804FFFB0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
    {
      v56 = 8LL;
      v55 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v57 = &v22;
      v22 = v19;
      v58 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v60 = 4LL;
      v21 = CurrentThreadId;
      v59 = &v21;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, a3);
      TlgWrite(v18, &unk_1804FFF3B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v54);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
