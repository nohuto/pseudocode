/*
 * XREFs of ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802E8680
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FA7A8 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::FocusOnNextView::Stop(
        NotesManagerTraceLogging::FocusOnNextView *this,
        HWND a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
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
  const void *v17; // rdx
  const struct _TlgProvider_t *v18; // r10
  const struct _TlgProvider_t *v19; // rcx
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  HWND v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  char v34; // [rsp+68h] [rbp-A0h] BYREF
  double *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  int *v37; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h]
  DWORD *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  HWND *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  char v43; // [rsp+C8h] [rbp-40h] BYREF
  double *v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  __int64 *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  int *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]
  char v50[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  char v53[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  char v56[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v57; // [rsp+168h] [rbp+60h]
  __int64 v58; // [rsp+170h] [rbp+68h]
  char v59[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v60; // [rsp+188h] [rbp+80h]
  __int64 v61; // [rsp+190h] [rbp+88h]
  char v62[16]; // [rsp+198h] [rbp+90h] BYREF
  char v63[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 *v64; // [rsp+1B8h] [rbp+B0h]
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  char v66[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v67[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  DWORD *v68; // [rsp+1E8h] [rbp+E0h]
  __int64 v69; // [rsp+1F0h] [rbp+E8h]
  int *v70; // [rsp+1F8h] [rbp+F0h]
  __int64 v71; // [rsp+200h] [rbp+F8h]
  char v72[16]; // [rsp+208h] [rbp+100h] BYREF
  HWND *v73; // [rsp+218h] [rbp+110h]
  __int64 v74; // [rsp+220h] [rbp+118h]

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
    if ( *(_DWORD *)v8[1] <= 5u )
      goto LABEL_11;
    v9 = (const CHAR *)*((_QWORD *)v6 + 6);
    v44 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v45 = 8LL;
    v46 = &v33;
    v27 = v6[1];
    v48 = &v27;
    v33 = 0x1000000LL;
    v47 = 8LL;
    v49 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v9);
    v10 = (const CHAR *)*((_QWORD *)v6 + 15);
    v51 = v6 + 14;
    v52 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v10);
    v11 = (const WCHAR *)*((_QWORD *)v6 + 2);
    v28 = *v6;
    v54 = &v28;
    v55 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v11);
    v12 = (const CHAR *)*((_QWORD *)v6 + 8);
    v29 = v6[6];
    v57 = &v29;
    v58 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v12);
    v13 = (const CHAR *)*((_QWORD *)v6 + 10);
    v30 = v6[18];
    v60 = &v30;
    v61 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v6 + 11));
    v14 = (const CHAR *)*((_QWORD *)v6 + 13);
    LODWORD(v31) = v6[24];
    v64 = &v31;
    v65 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v6 + 14));
    v15 = v6[2];
    v16 = (const CHAR *)*((_QWORD *)v6 + 5);
    v68 = &v25;
    v26 = v6[15];
    v25 = v15;
    v70 = &v26;
    v69 = 4LL;
    v71 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v16);
    v74 = 8LL;
    v73 = &v32;
    v17 = &unk_1805086AF;
    v19 = v18;
    pData = (EVENT_DATA_DESCRIPTOR *)&v43;
    cData = 22;
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)v8[1];
    if ( *(_DWORD *)v20 <= 5u )
      goto LABEL_11;
    v36 = 8LL;
    v35 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v37 = &v26;
    v26 = v21;
    v38 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v40 = 4LL;
    v17 = &unk_180508803;
    v25 = CurrentThreadId;
    v19 = v20;
    v42 = 8LL;
    v39 = &v25;
    v41 = &v32;
    pData = (EVENT_DATA_DESCRIPTOR *)&v34;
    cData = 6;
  }
  v32 = a2;
  TlgWrite(v19, v17, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::FocusOnNextView *)((char *)this + 8));
}
