/*
 * XREFs of ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802CABE0
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DB244 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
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
  _QWORD v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v33; // [rsp+68h] [rbp-A0h] BYREF
  int *v34; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  DWORD *v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  _QWORD *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  char v40; // [rsp+B8h] [rbp-50h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  char v46[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  char v49[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v50; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+140h] [rbp+38h]
  char v52[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  char v55[16]; // [rsp+168h] [rbp+60h] BYREF
  char v56[16]; // [rsp+178h] [rbp+70h] BYREF
  __int64 *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]
  char v59[16]; // [rsp+198h] [rbp+90h] BYREF
  char v60[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  DWORD *v61; // [rsp+1B8h] [rbp+B0h]
  __int64 v62; // [rsp+1C0h] [rbp+B8h]
  int *v63; // [rsp+1C8h] [rbp+C0h]
  __int64 v64; // [rsp+1D0h] [rbp+C8h]
  char v65[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         v7,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    if ( *(_DWORD *)v8[1] <= 5u )
      goto LABEL_11;
    v9 = (const CHAR *)*((_QWORD *)v6 + 6);
    v27 = v6[1];
    v41 = &v27;
    v42 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v9);
    v10 = (const CHAR *)*((_QWORD *)v6 + 15);
    v44 = v6 + 14;
    v45 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v10);
    v11 = (const WCHAR *)*((_QWORD *)v6 + 2);
    v28 = *v6;
    v47 = &v28;
    v48 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v11);
    v12 = (const CHAR *)*((_QWORD *)v6 + 8);
    v29 = v6[6];
    v50 = &v29;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v12);
    v13 = (const CHAR *)*((_QWORD *)v6 + 10);
    v30 = v6[18];
    v53 = &v30;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v6 + 11));
    v14 = (const CHAR *)*((_QWORD *)v6 + 13);
    LODWORD(v31) = v6[24];
    v57 = &v31;
    v58 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v6 + 14));
    v15 = v6[2];
    v16 = (const CHAR *)*((_QWORD *)v6 + 5);
    v61 = &v25;
    v26 = v6[15];
    v25 = v15;
    v63 = &v26;
    v62 = 4LL;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v16);
    v67 = 8LL;
    v66 = v32;
    v17 = &unk_1804E91A6;
    v19 = v18;
    pData = (EVENT_DATA_DESCRIPTOR *)&v40;
    cData = 20;
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)v8[1];
    if ( *(_DWORD *)v20 <= 5u )
      goto LABEL_11;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v34 = &v26;
    v26 = v21;
    v35 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v37 = 4LL;
    v17 = &unk_1804E915C;
    v25 = CurrentThreadId;
    v19 = v20;
    v39 = 8LL;
    v36 = &v25;
    v38 = v32;
    pData = (EVENT_DATA_DESCRIPTOR *)&v33;
    cData = 5;
  }
  v32[0] = a2;
  TlgWrite(v19, v17, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::FocusOnNextView *)((char *)this + 8));
}
