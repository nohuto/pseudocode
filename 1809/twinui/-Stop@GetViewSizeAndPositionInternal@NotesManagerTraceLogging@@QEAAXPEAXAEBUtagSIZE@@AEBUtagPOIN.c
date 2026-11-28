/*
 * XREFs of ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802CB16C
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC630 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::GetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  int *v4; // rsi
  int v8; // eax
  int *v9; // rsi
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
  TraceLoggingHProvider v20; // r10
  const struct _TlgProvider_t *v21; // rsi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  char v31[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v32; // [rsp+78h] [rbp-90h]
  __int64 v33; // [rsp+80h] [rbp-88h]
  DWORD *v34; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  void **v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  const struct tagSIZE *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  LONG *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  const struct tagPOINT *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  LONG *v44; // [rsp+D8h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-28h]
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  int *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  char v49[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  char v52[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v53; // [rsp+148h] [rbp+40h]
  __int64 v54; // [rsp+150h] [rbp+48h]
  char v55[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v56; // [rsp+168h] [rbp+60h]
  __int64 v57; // [rsp+170h] [rbp+68h]
  char v58[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v59; // [rsp+188h] [rbp+80h]
  __int64 v60; // [rsp+190h] [rbp+88h]
  char v61[16]; // [rsp+198h] [rbp+90h] BYREF
  char v62[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v63; // [rsp+1B8h] [rbp+B0h]
  __int64 v64; // [rsp+1C0h] [rbp+B8h]
  char v65[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v66[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  DWORD *v67; // [rsp+1E8h] [rbp+E0h]
  __int64 v68; // [rsp+1F0h] [rbp+E8h]
  int *v69; // [rsp+1F8h] [rbp+F0h]
  __int64 v70; // [rsp+200h] [rbp+F8h]
  char v71[16]; // [rsp+208h] [rbp+100h] BYREF
  void **v72; // [rsp+218h] [rbp+110h]
  __int64 v73; // [rsp+220h] [rbp+118h]
  const struct tagSIZE *v74; // [rsp+228h] [rbp+120h]
  __int64 v75; // [rsp+230h] [rbp+128h]
  LONG *p_cy; // [rsp+238h] [rbp+130h]
  __int64 v77; // [rsp+240h] [rbp+138h]
  const struct tagPOINT *v78; // [rsp+248h] [rbp+140h]
  __int64 v79; // [rsp+250h] [rbp+148h]
  LONG *p_y; // [rsp+258h] [rbp+150h]
  __int64 v81; // [rsp+260h] [rbp+158h]
  void *v82; // [rsp+2B0h] [rbp+1A8h] BYREF

  v82 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v8 = v4[19];
  if ( v8 < 0 && v8 == v4[21] )
    v9 = v4 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( *(_DWORD *)v11[1] > 5u )
    {
      v12 = (const CHAR *)*((_QWORD *)v9 + 6);
      v26 = v9[1];
      v47 = &v26;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = (const CHAR *)*((_QWORD *)v9 + 15);
      v50 = v9 + 14;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
      v27 = *v9;
      v53 = &v27;
      v54 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      v15 = (const CHAR *)*((_QWORD *)v9 + 8);
      v28 = v9[6];
      v56 = &v28;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v15);
      v16 = (const CHAR *)*((_QWORD *)v9 + 10);
      v29 = v9[18];
      v59 = &v29;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v9 + 11));
      v17 = (const CHAR *)*((_QWORD *)v9 + 13);
      v30 = v9[24];
      v63 = &v30;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v9 + 14));
      v18 = v9[2];
      v19 = (const CHAR *)*((_QWORD *)v9 + 5);
      v67 = &v24;
      v25 = v9[15];
      v24 = v18;
      v69 = &v25;
      v68 = 4LL;
      v70 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v19);
      v73 = 8LL;
      p_cy = &a3->cy;
      v72 = &v82;
      p_y = &a4->y;
      v74 = a3;
      v75 = 4LL;
      v77 = 4LL;
      v78 = a4;
      v79 = 4LL;
      v81 = 4LL;
      TlgWrite(v20, &unk_1804EA4BD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x18u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)v11[1];
    if ( *(_DWORD *)v21 > 5u )
    {
      v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v32 = &v25;
      v25 = v22;
      v33 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 4LL;
      v24 = CurrentThreadId;
      v37 = 8LL;
      v34 = &v24;
      v36 = &v82;
      v40 = &a3->cy;
      v44 = &a4->y;
      v38 = a3;
      v39 = 4LL;
      v41 = 4LL;
      v42 = a4;
      v43 = 4LL;
      v45 = 4LL;
      TlgWrite(v21, &unk_1804EA44C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)v31);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)((char *)this + 8));
}
