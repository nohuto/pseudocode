/*
 * XREFs of ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z @ 0x180264D04
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802788B0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
        NotesManagerTraceLogging::SetFocusToAnotherView *this,
        char a2,
        HWND a3)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  const void *v9; // rdx
  const struct _TlgProvider_t *v10; // r10
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rdi
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v23; // [rsp+68h] [rbp-A0h] BYREF
  int *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  char *v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  _QWORD *v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  char v32; // [rsp+C8h] [rbp-40h] BYREF
  int *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  _BYTE v35[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  _BYTE v38[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v39; // [rsp+128h] [rbp+20h]
  __int64 v40; // [rsp+130h] [rbp+28h]
  _BYTE v41[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v42; // [rsp+148h] [rbp+40h]
  __int64 v43; // [rsp+150h] [rbp+48h]
  _BYTE v44[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v45; // [rsp+168h] [rbp+60h]
  __int64 v46; // [rsp+170h] [rbp+68h]
  _BYTE v47[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v48[16]; // [rsp+188h] [rbp+80h] BYREF
  __int64 *v49; // [rsp+198h] [rbp+90h]
  __int64 v50; // [rsp+1A0h] [rbp+98h]
  _BYTE v51[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v52[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  DWORD *v53; // [rsp+1C8h] [rbp+C0h]
  __int64 v54; // [rsp+1D0h] [rbp+C8h]
  int *v55; // [rsp+1D8h] [rbp+D0h]
  __int64 v56; // [rsp+1E0h] [rbp+D8h]
  _BYTE v57[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v58; // [rsp+1F8h] [rbp+F0h]
  __int64 v59; // [rsp+200h] [rbp+F8h]
  _QWORD *v60; // [rsp+208h] [rbp+100h]
  __int64 v61; // [rsp+210h] [rbp+108h]
  char v62; // [rsp+260h] [rbp+158h] BYREF

  v62 = a2;
  v22[1] = -2LL;
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[19];
  if ( v6 < 0 && v6 == v5[21] )
    v7 = v5 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v7 )
  {
    if ( **(_DWORD **)(wil::details::static_lazy<NotesManagerLogging>::get(
                         v8,
                         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                     + 8) <= 5u )
      goto LABEL_11;
    v17 = v7[1];
    v33 = &v17;
    v34 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, *((LPCSTR *)v7 + 6));
    v36 = v7 + 14;
    v37 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCSTR *)v7 + 15));
    v18 = *v7;
    v39 = &v18;
    v40 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCWSTR *)v7 + 2));
    v19 = v7[6];
    v42 = &v19;
    v43 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v7 + 8));
    v20 = v7[18];
    v45 = &v20;
    v46 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCSTR *)v7 + 10));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)v7 + 11));
    LODWORD(v21) = v7[24];
    v49 = &v21;
    v50 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCSTR *)v7 + 13));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v7 + 14));
    CurrentThreadId = v7[2];
    v53 = &CurrentThreadId;
    v54 = 4LL;
    v16 = v7[15];
    v55 = &v16;
    v56 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCSTR *)v7 + 5));
    v58 = &v62;
    v59 = 1LL;
    v60 = v22;
    v61 = 8LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v32;
    cData = 21;
    v9 = &unk_180496F0F;
    v11 = v10;
  }
  else
  {
    v12 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                              v8,
                                              lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v12 <= 5u )
      goto LABEL_11;
    v16 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v24 = &v16;
    v25 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v27 = 4LL;
    v28 = &v62;
    v29 = 1LL;
    v30 = v22;
    v31 = 8LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v23;
    cData = 6;
    v9 = &unk_180496E9F;
    v11 = v12;
  }
  v22[0] = a3;
  TlgWrite(v11, v9, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetFocusToAnotherView *)((char *)this + 8));
}
