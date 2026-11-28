/*
 * XREFs of ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802CD980
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E0F60 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        HWND a2,
        char a3,
        char a4,
        bool a5)
{
  int *v5; // rdi
  int v8; // eax
  int *v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  DWORD v18; // ecx
  const CHAR *v19; // rdx
  const void *v20; // rdx
  const struct _TlgProvider_t *v21; // r10
  const struct _TlgProvider_t *v22; // rcx
  const struct _TlgProvider_t *v23; // rdi
  int v24; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v28; // [rsp+38h] [rbp-D0h] BYREF
  int v29; // [rsp+3Ch] [rbp-CCh] BYREF
  int v30; // [rsp+40h] [rbp-C8h] BYREF
  int v31; // [rsp+44h] [rbp-C4h] BYREF
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h] BYREF
  HWND v35; // [rsp+58h] [rbp-B0h] BYREF
  char v36; // [rsp+68h] [rbp-A0h] BYREF
  int *v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-78h]
  DWORD *v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  HWND *v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  char *v43; // [rsp+B8h] [rbp-50h]
  __int64 v44; // [rsp+C0h] [rbp-48h]
  char *v45; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-38h]
  bool *v47; // [rsp+D8h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  char v49; // [rsp+E8h] [rbp-20h] BYREF
  int *v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  char v52[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v53; // [rsp+128h] [rbp+20h]
  __int64 v54; // [rsp+130h] [rbp+28h]
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v56; // [rsp+148h] [rbp+40h]
  __int64 v57; // [rsp+150h] [rbp+48h]
  char v58[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  char v61[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]
  char v64[16]; // [rsp+198h] [rbp+90h] BYREF
  char v65[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 *v66; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  char v68[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v69[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  DWORD *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  int *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  char v74[16]; // [rsp+208h] [rbp+100h] BYREF
  HWND *v75; // [rsp+218h] [rbp+110h]
  __int64 v76; // [rsp+220h] [rbp+118h]
  char *v77; // [rsp+228h] [rbp+120h]
  __int64 v78; // [rsp+230h] [rbp+128h]
  char *v79; // [rsp+238h] [rbp+130h]
  __int64 v80; // [rsp+240h] [rbp+138h]
  bool *v81; // [rsp+248h] [rbp+140h]
  __int64 v82; // [rsp+250h] [rbp+148h]
  char v83; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v84; // [rsp+2B0h] [rbp+1A8h] BYREF

  v84 = a4;
  v83 = a3;
  v5 = (int *)*((_QWORD *)this + 6);
  v8 = v5[19];
  if ( v8 < 0 && v8 == v5[21] )
    v9 = v5 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( *(_DWORD *)v11[1] <= 5u )
      goto LABEL_11;
    v12 = (const CHAR *)*((_QWORD *)v9 + 6);
    v30 = v9[1];
    v50 = &v30;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v12);
    v13 = (const CHAR *)*((_QWORD *)v9 + 15);
    v53 = v9 + 14;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v13);
    v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
    v31 = *v9;
    v56 = &v31;
    v57 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v14);
    v15 = (const CHAR *)*((_QWORD *)v9 + 8);
    v32 = v9[6];
    v59 = &v32;
    v60 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v15);
    v16 = (const CHAR *)*((_QWORD *)v9 + 10);
    v33 = v9[18];
    v62 = &v33;
    v63 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v9 + 11));
    v17 = (const CHAR *)*((_QWORD *)v9 + 13);
    LODWORD(v34) = v9[24];
    v66 = &v34;
    v67 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCWSTR *)v9 + 14));
    v18 = v9[2];
    v19 = (const CHAR *)*((_QWORD *)v9 + 5);
    v70 = &v28;
    v29 = v9[15];
    v28 = v18;
    v72 = &v29;
    v71 = 4LL;
    v73 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v74, v19);
    v76 = 8LL;
    v75 = &v35;
    v79 = &v84;
    v77 = &v83;
    v78 = 1LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v49;
    v20 = &unk_1804ED283;
    cData = 23;
    v80 = 1LL;
    v81 = &a5;
    v82 = 1LL;
    v22 = v21;
  }
  else
  {
    v23 = (const struct _TlgProvider_t *)v11[1];
    if ( *(_DWORD *)v23 <= 5u )
      goto LABEL_11;
    v24 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v37 = &v29;
    v29 = v24;
    v38 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v40 = 4LL;
    v28 = CurrentThreadId;
    v20 = &unk_1804ED1F2;
    v45 = &v84;
    v39 = &v28;
    v47 = &a5;
    v41 = &v35;
    v22 = v23;
    v42 = 8LL;
    v43 = &v83;
    pData = (EVENT_DATA_DESCRIPTOR *)&v36;
    cData = 8;
    v44 = 1LL;
    v46 = 1LL;
    v48 = 1LL;
  }
  v35 = a2;
  TlgWrite(v22, v20, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
