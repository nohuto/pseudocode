/*
 * XREFs of ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802CC514
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802DED88 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
        NotesManagerTraceLogging::NotifyRequestFocusChange *this,
        int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  DWORD v14; // ecx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  char v28[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  DWORD *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  _BYTE *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  char v38[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  char v41[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  char v44[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  char v47[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  char v50[16]; // [rsp+150h] [rbp+50h] BYREF
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v52; // [rsp+170h] [rbp+70h]
  __int64 v53; // [rsp+178h] [rbp+78h]
  char v54[16]; // [rsp+180h] [rbp+80h] BYREF
  char v55[16]; // [rsp+190h] [rbp+90h] BYREF
  DWORD *v56; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  int *v58; // [rsp+1B0h] [rbp+B0h]
  __int64 v59; // [rsp+1B8h] [rbp+B8h]
  char v60[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE *v61; // [rsp+1D0h] [rbp+D0h]
  __int64 v62; // [rsp+1D8h] [rbp+D8h]

  v2 = (int *)*((_QWORD *)this + 6);
  v20[0] = a2 != 0;
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    if ( *(_DWORD *)v7[1] > 5u )
    {
      v8 = (const CHAR *)*((_QWORD *)v5 + 6);
      v23 = v5[1];
      v36 = &v23;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v8);
      v9 = (const CHAR *)*((_QWORD *)v5 + 15);
      v39 = v5 + 14;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v9);
      v10 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v24 = *v5;
      v42 = &v24;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v10);
      v11 = (const CHAR *)*((_QWORD *)v5 + 8);
      v25 = v5[6];
      v45 = &v25;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v11);
      v12 = (const CHAR *)*((_QWORD *)v5 + 10);
      v26 = v5[18];
      v48 = &v26;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v5 + 11));
      v13 = (const CHAR *)*((_QWORD *)v5 + 13);
      v27 = v5[24];
      v52 = &v27;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v5 + 14));
      v14 = v5[2];
      v15 = (const CHAR *)*((_QWORD *)v5 + 5);
      v56 = &v21;
      v22 = v5[15];
      v21 = v14;
      v58 = &v22;
      v57 = 4LL;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v15);
      v62 = 1LL;
      v61 = v20;
      TlgWrite(v16, &unk_1804EBB8C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v17 > 5u )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v29 = &v22;
      v22 = v18;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 4LL;
      v21 = CurrentThreadId;
      v34 = 1LL;
      v31 = &v21;
      v33 = v20;
      TlgWrite(v17, &unk_1804EBB36, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::NotifyRequestFocusChange *)((char *)this + 8));
}
