/*
 * XREFs of ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x1802EC8CC
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1803027B0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::Stop(
        NotesManagerTraceLogging::TrySetSizeInternal *this,
        void *a2,
        HWND a3)
{
  int *v3; // rsi
  int v6; // eax
  int *v7; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  const struct _TlgProvider_t *v18; // r10
  const struct _TlgProvider_t *v19; // rcx
  const void *v20; // rdx
  const struct _TlgProvider_t *v21; // rsi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+4Ch] [rbp-B4h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  HWND v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  char v36; // [rsp+70h] [rbp-90h] BYREF
  double *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  int *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  DWORD *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  void **v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  HWND *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  int *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  char v49; // [rsp+F0h] [rbp-10h] BYREF
  double *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  __int64 *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  char v56[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  char v59[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  char v65[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v66; // [rsp+1B0h] [rbp+B0h]
  __int64 v67; // [rsp+1B8h] [rbp+B8h]
  char v68[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v69[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v70; // [rsp+1E0h] [rbp+E0h]
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  char v72[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v73[16]; // [rsp+200h] [rbp+100h] BYREF
  DWORD *v74; // [rsp+210h] [rbp+110h]
  __int64 v75; // [rsp+218h] [rbp+118h]
  int *v76; // [rsp+220h] [rbp+120h]
  __int64 v77; // [rsp+228h] [rbp+128h]
  char v78[16]; // [rsp+230h] [rbp+130h] BYREF
  void **v79; // [rsp+240h] [rbp+140h]
  __int64 v80; // [rsp+248h] [rbp+148h]
  HWND *v81; // [rsp+250h] [rbp+150h]
  __int64 v82; // [rsp+258h] [rbp+158h]
  int *v83; // [rsp+260h] [rbp+160h]
  __int64 v84; // [rsp+268h] [rbp+168h]
  void *v85; // [rsp+2B8h] [rbp+1B8h] BYREF

  v85 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v28 = 1;
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] <= 5u )
      goto LABEL_11;
    v10 = (const CHAR *)*((_QWORD *)v7 + 6);
    v50 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v51 = 8LL;
    v52 = &v35;
    v29 = v7[1];
    v54 = &v29;
    v35 = 0x1000000LL;
    v53 = 8LL;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v10);
    v11 = (const CHAR *)*((_QWORD *)v7 + 15);
    v57 = v7 + 14;
    v58 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v11);
    v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v30 = *v7;
    v60 = &v30;
    v61 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v12);
    v13 = (const CHAR *)*((_QWORD *)v7 + 8);
    v31 = v7[6];
    v63 = &v31;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v13);
    v14 = (const CHAR *)*((_QWORD *)v7 + 10);
    v32 = v7[18];
    v66 = &v32;
    v67 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v7 + 11));
    v15 = (const CHAR *)*((_QWORD *)v7 + 13);
    v33 = v7[24];
    v70 = &v33;
    v71 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, *((LPCWSTR *)v7 + 14));
    v16 = v7[2];
    v17 = (const CHAR *)*((_QWORD *)v7 + 5);
    v74 = &v26;
    v27 = v7[15];
    v26 = v16;
    v76 = &v27;
    v75 = 4LL;
    v77 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v17);
    v80 = 8LL;
    v81 = &v34;
    v79 = &v85;
    v83 = &v28;
    v82 = 8LL;
    v84 = 4LL;
    v19 = v18;
    pData = (EVENT_DATA_DESCRIPTOR *)&v49;
    v20 = &unk_18050AABC;
    cData = 24;
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v21 <= 5u )
      goto LABEL_11;
    v38 = 8LL;
    v37 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v39 = &v27;
    v27 = v22;
    v40 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v42 = 4LL;
    v20 = &unk_18050AA4D;
    v26 = CurrentThreadId;
    v19 = v21;
    v44 = 8LL;
    v41 = &v26;
    v43 = &v85;
    v45 = &v34;
    v47 = &v28;
    pData = (EVENT_DATA_DESCRIPTOR *)&v36;
    cData = 8;
    v46 = 8LL;
    v48 = 4LL;
  }
  v34 = a3;
  TlgWrite(v19, v20, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::TrySetSizeInternal *)((char *)this + 8));
}
