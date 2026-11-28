/*
 * XREFs of ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802631A0
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x18025B3D0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$5 @ 0x18025B57D (_NotesManager--IsFocusOnAnyNote_--_1_--catch$5.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
        NotesManagerTraceLogging::IsFocusOnAnyNote *this,
        HWND a2,
        int a3)
{
  int *v3; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  const void *v18; // rdx
  const struct _TlgProvider_t *v19; // r10
  const struct _TlgProvider_t *v20; // rcx
  const struct _TlgProvider_t *v21; // rdi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v33[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v34; // [rsp+60h] [rbp-A0h] BYREF
  int *v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  DWORD *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  _QWORD *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  int *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  char v43; // [rsp+C0h] [rbp-40h] BYREF
  int *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  char v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  char v52[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  char v55[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  char v58[16]; // [rsp+170h] [rbp+70h] BYREF
  char v59[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v60; // [rsp+190h] [rbp+90h]
  __int64 v61; // [rsp+198h] [rbp+98h]
  char v62[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v63[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  int *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  char v68[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD *v69; // [rsp+1F0h] [rbp+F0h]
  __int64 v70; // [rsp+1F8h] [rbp+F8h]
  int *v71; // [rsp+200h] [rbp+100h]
  __int64 v72; // [rsp+208h] [rbp+108h]
  int v73; // [rsp+260h] [rbp+160h] BYREF

  v73 = a3;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( **(_DWORD **)(v9 + 8) <= 5u )
      goto LABEL_11;
    v10 = (const CHAR *)*((_QWORD *)v7 + 6);
    v28 = v7[1];
    v44 = &v28;
    v45 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v10);
    v11 = (const CHAR *)*((_QWORD *)v7 + 15);
    v47 = v7 + 14;
    v48 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v11);
    v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v29 = *v7;
    v50 = &v29;
    v51 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v12);
    v13 = (const CHAR *)*((_QWORD *)v7 + 8);
    v30 = v7[6];
    v53 = &v30;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v13);
    v14 = (const CHAR *)*((_QWORD *)v7 + 10);
    v31 = v7[18];
    v56 = &v31;
    v57 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v7 + 11));
    v15 = (const CHAR *)*((_QWORD *)v7 + 13);
    v32 = v7[24];
    v60 = &v32;
    v61 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v7 + 14));
    v16 = v7[2];
    v17 = (const CHAR *)*((_QWORD *)v7 + 5);
    v64 = &v26;
    v27 = v7[15];
    v26 = v16;
    v66 = &v27;
    v65 = 4LL;
    v67 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v17);
    v70 = 8LL;
    v69 = v33;
    v18 = &unk_1804908E3;
    v72 = 4LL;
    v71 = &v73;
    v20 = v19;
    pData = (EVENT_DATA_DESCRIPTOR *)&v43;
    cData = 21;
  }
  else
  {
    v21 = *(const struct _TlgProvider_t **)(v9 + 8);
    if ( *(_DWORD *)v21 <= 5u )
      goto LABEL_11;
    v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v35 = &v27;
    v27 = v22;
    v36 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v38 = 4LL;
    v18 = &unk_180490A2F;
    v26 = CurrentThreadId;
    v20 = v21;
    v40 = 8LL;
    v37 = &v26;
    v39 = v33;
    v41 = &v73;
    pData = (EVENT_DATA_DESCRIPTOR *)&v34;
    cData = 6;
    v42 = 4LL;
  }
  v33[0] = a2;
  TlgWrite(v20, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::IsFocusOnAnyNote *)((char *)this + 8));
}
