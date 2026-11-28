/*
 * XREFs of ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x180265918
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x18027934C (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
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
void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        HWND a2,
        char a3,
        char a4,
        bool a5)
{
  int *v7; // rdi
  int v8; // eax
  int *v9; // rdi
  __int64 v10; // rcx
  const void *v11; // rdx
  const struct _TlgProvider_t *v12; // r10
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rdi
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  int v22; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v25; // [rsp+68h] [rbp-A0h] BYREF
  int *v26; // [rsp+88h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  _QWORD *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  char *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  char *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  bool *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  char v38; // [rsp+E8h] [rbp-20h] BYREF
  int *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  _BYTE v44[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v45; // [rsp+148h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  _BYTE v47[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v48; // [rsp+168h] [rbp+60h]
  __int64 v49; // [rsp+170h] [rbp+68h]
  _BYTE v50[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v51; // [rsp+188h] [rbp+80h]
  __int64 v52; // [rsp+190h] [rbp+88h]
  _BYTE v53[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v54[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 *v55; // [rsp+1B8h] [rbp+B0h]
  __int64 v56; // [rsp+1C0h] [rbp+B8h]
  _BYTE v57[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v58[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  DWORD *v59; // [rsp+1E8h] [rbp+E0h]
  __int64 v60; // [rsp+1F0h] [rbp+E8h]
  int *v61; // [rsp+1F8h] [rbp+F0h]
  __int64 v62; // [rsp+200h] [rbp+F8h]
  _BYTE v63[16]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD *v64; // [rsp+218h] [rbp+110h]
  __int64 v65; // [rsp+220h] [rbp+118h]
  char *v66; // [rsp+228h] [rbp+120h]
  __int64 v67; // [rsp+230h] [rbp+128h]
  char *v68; // [rsp+238h] [rbp+130h]
  __int64 v69; // [rsp+240h] [rbp+138h]
  bool *v70; // [rsp+248h] [rbp+140h]
  __int64 v71; // [rsp+250h] [rbp+148h]
  char v72; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v73; // [rsp+2B0h] [rbp+1A8h] BYREF

  v73 = a4;
  v72 = a3;
  v24[1] = -2LL;
  v7 = (int *)*((_QWORD *)this + 6);
  v8 = v7[19];
  if ( v8 < 0 && v8 == v7[21] )
    v9 = v7 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v9 )
  {
    if ( **(_DWORD **)(wil::details::static_lazy<NotesManagerLogging>::get(
                         v10,
                         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                     + 8) <= 5u )
      goto LABEL_11;
    v19 = v9[1];
    v39 = &v19;
    v40 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCSTR *)v9 + 6));
    v42 = v9 + 14;
    v43 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v9 + 15));
    v20 = *v9;
    v45 = &v20;
    v46 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)v9 + 2));
    v21 = v9[6];
    v48 = &v21;
    v49 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCSTR *)v9 + 8));
    v22 = v9[18];
    v51 = &v22;
    v52 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCSTR *)v9 + 10));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v9 + 11));
    LODWORD(v23) = v9[24];
    v55 = &v23;
    v56 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCSTR *)v9 + 13));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v9 + 14));
    CurrentThreadId = v9[2];
    v59 = &CurrentThreadId;
    v60 = 4LL;
    v18 = v9[15];
    v61 = &v18;
    v62 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCSTR *)v9 + 5));
    v64 = v24;
    v65 = 8LL;
    v66 = &v72;
    v67 = 1LL;
    v68 = &v73;
    v69 = 1LL;
    v70 = &a5;
    v71 = 1LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v38;
    cData = 23;
    v11 = &unk_180495CA7;
    v13 = v12;
  }
  else
  {
    v14 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                              v10,
                                              lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v14 <= 5u )
      goto LABEL_11;
    v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v26 = &v18;
    v27 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v29 = 4LL;
    v30 = v24;
    v31 = 8LL;
    v32 = &v72;
    v33 = 1LL;
    v34 = &v73;
    v35 = 1LL;
    v36 = &a5;
    v37 = 1LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v25;
    cData = 8;
    v11 = &unk_180495C16;
    v13 = v14;
  }
  v24[0] = a2;
  TlgWrite(v13, v11, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
