/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802EB260
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180300210 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        HWND a2,
        const struct tagRECT *a3)
{
  int *v3; // rsi
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  const void *v19; // rdx
  const struct _TlgProvider_t *v20; // r10
  const struct _TlgProvider_t *v21; // rcx
  const struct _TlgProvider_t *v22; // rsi
  int v23; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  HWND v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  double *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  DWORD *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  _QWORD v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  const struct tagRECT *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  _QWORD v45[2]; // [rsp+D0h] [rbp-30h] BYREF
  LONG *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  _QWORD v48[4]; // [rsp+F0h] [rbp-10h] BYREF
  char v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  char v52[16]; // [rsp+130h] [rbp+30h] BYREF
  char v53[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  char v56[16]; // [rsp+160h] [rbp+60h] BYREF
  char v57[16]; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  int *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  char v62[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  HWND *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  const struct tagRECT *v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  LONG *p_top; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  LONG *p_right; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  LONG *p_bottom; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<NotesManagerLogging>::get(
          v9,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( *(_DWORD *)v10[1] <= 5u )
      goto LABEL_11;
    v11 = (const CHAR *)*((_QWORD *)v8 + 6);
    v36 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v37 = 8LL;
    v38 = &v34;
    v28 = v8[1];
    v40 = (DWORD *)&v28;
    v34 = 0x1000000LL;
    v39 = 8LL;
    v41 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v11);
    v12 = (const CHAR *)*((_QWORD *)v8 + 15);
    v43 = (const struct tagRECT *)(v8 + 14);
    v44 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v12);
    v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
    v29 = *v8;
    v46 = &v29;
    v47 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v13);
    v14 = (const CHAR *)*((_QWORD *)v8 + 8);
    v30 = v8[6];
    v48[2] = &v30;
    v48[3] = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v14);
    v15 = (const CHAR *)*((_QWORD *)v8 + 10);
    v31 = v8[18];
    v50 = &v31;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v8 + 11));
    v16 = (const CHAR *)*((_QWORD *)v8 + 13);
    v32 = v8[24];
    v54 = &v32;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v8 + 14));
    v17 = v8[2];
    v18 = (const CHAR *)*((_QWORD *)v8 + 5);
    v58 = &v26;
    v27 = v8[15];
    v26 = v17;
    v60 = &v27;
    v59 = 4LL;
    v61 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v18);
    v64 = 8LL;
    v63 = &v33;
    p_top = &a3->top;
    v65 = a3;
    v66 = 4LL;
    v68 = 4LL;
    p_right = &a3->right;
    v19 = &unk_18050D3A8;
    v70 = 4LL;
    p_bottom = &a3->bottom;
    v21 = v20;
    v72 = 4LL;
    cData = 26;
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v22 <= 5u )
      goto LABEL_11;
    v37 = 8LL;
    v36 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v38 = (__int64 *)&v27;
    v27 = v23;
    v39 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v41 = 4LL;
    v19 = &unk_18050D521;
    v26 = CurrentThreadId;
    v21 = v22;
    v42[1] = 8LL;
    v40 = &v26;
    v42[0] = &v33;
    v45[0] = &a3->top;
    v46 = &a3->right;
    v48[0] = &a3->bottom;
    cData = 10;
    v43 = a3;
    v44 = 4LL;
    v45[1] = 4LL;
    v47 = 4LL;
    v48[1] = 4LL;
  }
  v33 = a2;
  TlgWrite(v21, v19, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
