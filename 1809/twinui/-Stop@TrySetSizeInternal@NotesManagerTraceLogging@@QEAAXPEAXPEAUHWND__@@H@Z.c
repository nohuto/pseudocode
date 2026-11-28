/*
 * XREFs of ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x1802CE828
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802E3128 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::Stop(
        NotesManagerTraceLogging::TrySetSizeInternal *this,
        void *a2,
        HWND a3)
{
  int *v3; // rdi
  int v6; // eax
  int *v7; // rdi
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
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+4Ch] [rbp-B4h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  HWND v34; // [rsp+58h] [rbp-A8h] BYREF
  char v35; // [rsp+60h] [rbp-A0h] BYREF
  int *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  DWORD *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  void **v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  HWND *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  int *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  char v46; // [rsp+D0h] [rbp-30h] BYREF
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  char v49[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  char v52[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]
  char v55[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  char v58[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  char v61[16]; // [rsp+180h] [rbp+80h] BYREF
  char v62[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v63; // [rsp+1A0h] [rbp+A0h]
  __int64 v64; // [rsp+1A8h] [rbp+A8h]
  char v65[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v66[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  DWORD *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  int *v69; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  char v71[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  void **v72; // [rsp+200h] [rbp+100h]
  __int64 v73; // [rsp+208h] [rbp+108h]
  HWND *v74; // [rsp+210h] [rbp+110h]
  __int64 v75; // [rsp+218h] [rbp+118h]
  int *v76; // [rsp+220h] [rbp+120h]
  __int64 v77; // [rsp+228h] [rbp+128h]
  void *v78; // [rsp+278h] [rbp+178h] BYREF

  v78 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v28 = 1;
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] <= 5u )
      goto LABEL_11;
    v10 = (const CHAR *)*((_QWORD *)v7 + 6);
    v29 = v7[1];
    v47 = &v29;
    v48 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v10);
    v11 = (const CHAR *)*((_QWORD *)v7 + 15);
    v50 = v7 + 14;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v11);
    v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v30 = *v7;
    v53 = &v30;
    v54 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v12);
    v13 = (const CHAR *)*((_QWORD *)v7 + 8);
    v31 = v7[6];
    v56 = &v31;
    v57 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v13);
    v14 = (const CHAR *)*((_QWORD *)v7 + 10);
    v32 = v7[18];
    v59 = &v32;
    v60 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v7 + 11));
    v15 = (const CHAR *)*((_QWORD *)v7 + 13);
    v33 = v7[24];
    v63 = &v33;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v7 + 14));
    v16 = v7[2];
    v17 = (const CHAR *)*((_QWORD *)v7 + 5);
    v67 = &v26;
    v27 = v7[15];
    v26 = v16;
    v69 = &v27;
    v68 = 4LL;
    v70 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v17);
    v73 = 8LL;
    v74 = &v34;
    v72 = &v78;
    v76 = &v28;
    v18 = &unk_1804EB2E3;
    v75 = 8LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v46;
    v20 = v19;
    cData = 22;
    v77 = 4LL;
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v21 <= 5u )
      goto LABEL_11;
    v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v36 = &v27;
    v27 = v22;
    v37 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v39 = 4LL;
    v18 = &unk_1804EB284;
    v26 = CurrentThreadId;
    v20 = v21;
    v41 = 8LL;
    v38 = &v26;
    v40 = &v78;
    v42 = &v34;
    v44 = &v28;
    pData = (EVENT_DATA_DESCRIPTOR *)&v35;
    cData = 7;
    v43 = 8LL;
    v45 = 4LL;
  }
  v34 = a3;
  TlgWrite(v20, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::TrySetSizeInternal *)((char *)this + 8));
}
