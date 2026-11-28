/*
 * XREFs of ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z @ 0x1802ECC44
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180302D28 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
        NotesManagerTraceLogging::UpdateViewMinimumSize *this,
        const struct tagSIZE *a2)
{
  int *v2; // rsi
  int v5; // eax
  int *v6; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  DWORD v15; // ecx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  const struct _TlgProvider_t *v18; // rsi
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  char v29[32]; // [rsp+68h] [rbp-A0h] BYREF
  double *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  int *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  DWORD *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  const struct tagSIZE *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  LONG *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  char pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  double *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  __int64 *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  int *v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  char v47[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  char v50[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  char v53[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  char v56[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  char v59[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v60[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v61; // [rsp+1C8h] [rbp+C0h]
  __int64 v62; // [rsp+1D0h] [rbp+C8h]
  char v63[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v64[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  DWORD *v65; // [rsp+1F8h] [rbp+F0h]
  __int64 v66; // [rsp+200h] [rbp+F8h]
  int *v67; // [rsp+208h] [rbp+100h]
  __int64 v68; // [rsp+210h] [rbp+108h]
  char v69[16]; // [rsp+218h] [rbp+110h] BYREF
  const struct tagSIZE *v70; // [rsp+228h] [rbp+120h]
  __int64 v71; // [rsp+230h] [rbp+128h]
  LONG *p_cy; // [rsp+238h] [rbp+130h]
  __int64 v73; // [rsp+240h] [rbp+138h]

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         v7,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    if ( *(_DWORD *)v8[1] > 5u )
    {
      v9 = (const CHAR *)*((_QWORD *)v6 + 6);
      v41 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v42 = 8LL;
      v43 = &v28;
      v23 = v6[1];
      v45 = &v23;
      v28 = 0x1000000LL;
      v44 = 8LL;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v48 = v6 + 14;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v10);
      v11 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v24 = *v6;
      v51 = &v24;
      v52 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 8);
      v25 = v6[6];
      v54 = &v25;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v12);
      v13 = (const CHAR *)*((_QWORD *)v6 + 10);
      v26 = v6[18];
      v57 = &v26;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v6 + 11));
      v14 = (const CHAR *)*((_QWORD *)v6 + 13);
      LODWORD(v27) = v6[24];
      v61 = &v27;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)v6 + 14));
      v15 = v6[2];
      v16 = (const CHAR *)*((_QWORD *)v6 + 5);
      v65 = &v21;
      v22 = v6[15];
      v21 = v15;
      v67 = &v22;
      v66 = 4LL;
      v68 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v16);
      v70 = a2;
      p_cy = &a2->cy;
      v71 = 4LL;
      v73 = 4LL;
      TlgWrite(v17, &unk_180509666, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x17u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = (const struct _TlgProvider_t *)v8[1];
    if ( *(_DWORD *)v18 > 5u )
    {
      v31 = 8LL;
      v30 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v32 = &v22;
      v22 = v19;
      v33 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 4LL;
      v21 = CurrentThreadId;
      v36 = a2;
      v34 = &v21;
      v38 = &a2->cy;
      v37 = 4LL;
      v39 = 4LL;
      TlgWrite(v18, &unk_1805093FF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::UpdateViewMinimumSize *)((char *)this + 8));
}
