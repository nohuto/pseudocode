/*
 * XREFs of ?StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x1800A1CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003C76C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StopActivity(
        QuietHoursServiceTraceProvider::OnRudeWindowStateChange *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  TraceLoggingHProvider v14; // r10
  int v15; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23[32]; // [rsp+50h] [rbp-B0h] BYREF
  double *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  int *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  DWORD *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  double *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char v37[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  char v40[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  char v43[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  char v46[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  char v49[16]; // [rsp+170h] [rbp+70h] BYREF
  char v50[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v51; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  char v53[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v54[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v5,
         (void (__cdecl *)())lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    if ( *(_DWORD *)v6[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x200000000000uLL) )
    {
      v8 = (const CHAR *)*((_QWORD *)v4 + 6);
      v31 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v32 = 8LL;
      v33 = &v22;
      v19 = v4[1];
      v35 = &v19;
      v22 = 0x1000000LL;
      v34 = 8LL;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v8);
      v9 = (const CHAR *)*((_QWORD *)v4 + 15);
      v38 = v4 + 14;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v9);
      v10 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v20 = *v4;
      v41 = &v20;
      v42 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 8);
      v21 = v4[6];
      v44 = &v21;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 10);
      v17 = v4[18];
      v47 = &v17;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v4 + 11));
      v13 = (const CHAR *)*((_QWORD *)v4 + 13);
      v18 = v4[24];
      v51 = &v18;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v4 + 14));
      TlgWrite(v14, &unk_180515598, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v7 = (const struct _TlgProvider_t *)v6[1];
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x200000000000LL) == *((_QWORD *)v7 + 3) )
    {
      v25 = 8LL;
      v24 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v15 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v26 = &v18;
      v18 = v15;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v17 = CurrentThreadId;
      v28 = &v17;
      TlgWrite(v7, &unk_1805156C7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)((char *)this + 8));
}
