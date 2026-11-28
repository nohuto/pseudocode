/*
 * XREFs of ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802CA618
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DCDB4 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001EE74 (-zInternalStop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this,
        char a2,
        char a3,
        char a4)
{
  int *v4; // rdi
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
  TraceLoggingHProvider v18; // r10
  const struct _TlgProvider_t *v19; // rdi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  char v29[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  DWORD *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  char *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  char *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  char *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  char v43[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  char v46[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  char v49[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  char v52[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  char v55[16]; // [rsp+178h] [rbp+70h] BYREF
  char v56[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  char v59[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v60[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  DWORD *v61; // [rsp+1C8h] [rbp+C0h]
  __int64 v62; // [rsp+1D0h] [rbp+C8h]
  int *v63; // [rsp+1D8h] [rbp+D0h]
  __int64 v64; // [rsp+1E0h] [rbp+D8h]
  char v65[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v66; // [rsp+1F8h] [rbp+F0h]
  __int64 v67; // [rsp+200h] [rbp+F8h]
  char *v68; // [rsp+208h] [rbp+100h]
  __int64 v69; // [rsp+210h] [rbp+108h]
  char *v70; // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  char v72; // [rsp+270h] [rbp+168h] BYREF
  char v73; // [rsp+278h] [rbp+170h] BYREF
  char v74; // [rsp+280h] [rbp+178h] BYREF

  v74 = a4;
  v73 = a3;
  v72 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v6 = v4[19];
  if ( v6 < 0 && v6 == v4[21] )
    v7 = v4 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] > 5u )
    {
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v24 = v7[1];
      v41 = &v24;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v44 = v7 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v25 = *v7;
      v47 = &v25;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 8);
      v26 = v7[6];
      v50 = &v26;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 10);
      v27 = v7[18];
      v53 = &v27;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v7 + 11));
      v15 = (const CHAR *)*((_QWORD *)v7 + 13);
      v28 = v7[24];
      v57 = &v28;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v7 + 14));
      v16 = v7[2];
      v17 = (const CHAR *)*((_QWORD *)v7 + 5);
      v61 = &v22;
      v23 = v7[15];
      v22 = v16;
      v63 = &v23;
      v62 = 4LL;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v17);
      v67 = 1LL;
      v66 = &v72;
      v68 = &v73;
      v69 = 1LL;
      v70 = &v74;
      v71 = 1LL;
      TlgWrite(v18, &unk_1804E7EBC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v19 > 5u )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = &v23;
      v23 = v20;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v22 = CurrentThreadId;
      v36 = &v73;
      v32 = &v22;
      v38 = &v74;
      v34 = &v72;
      v35 = 1LL;
      v37 = 1LL;
      v39 = 1LL;
      TlgWrite(v19, &unk_1804E7E40, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 8));
}
