/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802CD378
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E0B88 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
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
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v35; // [rsp+60h] [rbp-A0h] BYREF
  int *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  DWORD *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  _QWORD *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  const struct tagRECT *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  LONG *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  LONG *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  LONG *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  char v50; // [rsp+F0h] [rbp-10h] BYREF
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  char v53[16]; // [rsp+120h] [rbp+20h] BYREF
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
  char v66[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  char v69[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v70[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  DWORD *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  int *v73; // [rsp+200h] [rbp+100h]
  __int64 v74; // [rsp+208h] [rbp+108h]
  char v75[16]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD *v76; // [rsp+220h] [rbp+120h]
  __int64 v77; // [rsp+228h] [rbp+128h]
  const struct tagRECT *v78; // [rsp+230h] [rbp+130h]
  __int64 v79; // [rsp+238h] [rbp+138h]
  LONG *p_top; // [rsp+240h] [rbp+140h]
  __int64 v81; // [rsp+248h] [rbp+148h]
  LONG *p_right; // [rsp+250h] [rbp+150h]
  __int64 v83; // [rsp+258h] [rbp+158h]
  LONG *p_bottom; // [rsp+260h] [rbp+160h]
  __int64 v85; // [rsp+268h] [rbp+168h]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<NotesManagerLogging>::get(
          v9,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( *(_DWORD *)v10[1] <= 5u )
      goto LABEL_11;
    v11 = (const CHAR *)*((_QWORD *)v8 + 6);
    v29 = v8[1];
    v51 = &v29;
    v52 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v11);
    v12 = (const CHAR *)*((_QWORD *)v8 + 15);
    v54 = v8 + 14;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v12);
    v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
    v30 = *v8;
    v57 = &v30;
    v58 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v13);
    v14 = (const CHAR *)*((_QWORD *)v8 + 8);
    v31 = v8[6];
    v60 = &v31;
    v61 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v14);
    v15 = (const CHAR *)*((_QWORD *)v8 + 10);
    v32 = v8[18];
    v63 = &v32;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v8 + 11));
    v16 = (const CHAR *)*((_QWORD *)v8 + 13);
    v33 = v8[24];
    v67 = &v33;
    v68 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v8 + 14));
    v17 = v8[2];
    v18 = (const CHAR *)*((_QWORD *)v8 + 5);
    v71 = &v27;
    v28 = v8[15];
    v27 = v17;
    v73 = &v28;
    v72 = 4LL;
    v74 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v75, v18);
    v77 = 8LL;
    v76 = v34;
    p_top = &a3->top;
    p_right = &a3->right;
    p_bottom = &a3->bottom;
    pData = (EVENT_DATA_DESCRIPTOR *)&v50;
    v78 = a3;
    v79 = 4LL;
    v81 = 4LL;
    v83 = 4LL;
    v85 = 4LL;
    cData = 24;
    v19 = &unk_1804ED65F;
    v21 = v20;
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v22 <= 5u )
      goto LABEL_11;
    v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v36 = &v28;
    v28 = v23;
    v37 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v39 = 4LL;
    v19 = &unk_1804ED5F0;
    v27 = CurrentThreadId;
    v21 = v22;
    v41 = 8LL;
    v38 = &v27;
    v40 = v34;
    v44 = &a3->top;
    v46 = &a3->right;
    v48 = &a3->bottom;
    pData = (EVENT_DATA_DESCRIPTOR *)&v35;
    cData = 9;
    v42 = a3;
    v43 = 4LL;
    v45 = 4LL;
    v47 = 4LL;
    v49 = 4LL;
  }
  v34[0] = a2;
  TlgWrite(v21, v19, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
