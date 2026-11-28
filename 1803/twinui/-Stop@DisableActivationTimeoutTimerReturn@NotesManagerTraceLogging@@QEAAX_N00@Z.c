/*
 * XREFs of ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x180262310
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180275100 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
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
void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this,
        char a2,
        char a3,
        char a4)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  TraceLoggingHProvider v9; // r10
  const struct _TlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-70h]
  __int64 v22; // [rsp+A0h] [rbp-68h]
  char *v23; // [rsp+A8h] [rbp-60h]
  __int64 v24; // [rsp+B0h] [rbp-58h]
  char *v25; // [rsp+B8h] [rbp-50h]
  __int64 v26; // [rsp+C0h] [rbp-48h]
  char *v27; // [rsp+C8h] [rbp-40h]
  __int64 v28; // [rsp+D0h] [rbp-38h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v30; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  _BYTE v32[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v33; // [rsp+118h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+18h]
  _BYTE v35[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v36; // [rsp+138h] [rbp+30h]
  __int64 v37; // [rsp+140h] [rbp+38h]
  _BYTE v38[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v39; // [rsp+158h] [rbp+50h]
  __int64 v40; // [rsp+160h] [rbp+58h]
  _BYTE v41[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v42; // [rsp+178h] [rbp+70h]
  __int64 v43; // [rsp+180h] [rbp+78h]
  _BYTE v44[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v45[16]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD *v46; // [rsp+1A8h] [rbp+A0h]
  __int64 v47; // [rsp+1B0h] [rbp+A8h]
  _BYTE v48[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v49[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  DWORD *v50; // [rsp+1D8h] [rbp+D0h]
  __int64 v51; // [rsp+1E0h] [rbp+D8h]
  int *v52; // [rsp+1E8h] [rbp+E0h]
  __int64 v53; // [rsp+1F0h] [rbp+E8h]
  _BYTE v54[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  char *v55; // [rsp+208h] [rbp+100h]
  __int64 v56; // [rsp+210h] [rbp+108h]
  char *v57; // [rsp+218h] [rbp+110h]
  __int64 v58; // [rsp+220h] [rbp+118h]
  char *v59; // [rsp+228h] [rbp+120h]
  __int64 v60; // [rsp+230h] [rbp+128h]
  char v61; // [rsp+280h] [rbp+178h] BYREF
  char v62; // [rsp+288h] [rbp+180h] BYREF
  char v63; // [rsp+290h] [rbp+188h] BYREF

  v63 = a4;
  v62 = a3;
  v61 = a2;
  v17[1] = -2LL;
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
                     + 8) > 5u )
    {
      v13 = v7[1];
      v30 = &v13;
      v31 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, *((LPCSTR *)v7 + 6));
      v33 = v7 + 14;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, *((LPCSTR *)v7 + 15));
      v14 = *v7;
      v36 = &v14;
      v37 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCWSTR *)v7 + 2));
      v15 = v7[6];
      v39 = &v15;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCSTR *)v7 + 8));
      v16 = v7[18];
      v42 = &v16;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v7 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCWSTR *)v7 + 11));
      LODWORD(v17[0]) = v7[24];
      v46 = v17;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v7 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v7 + 14));
      CurrentThreadId = v7[2];
      v50 = &CurrentThreadId;
      v51 = 4LL;
      v12 = v7[15];
      v52 = &v12;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCSTR *)v7 + 5));
      v55 = &v61;
      v56 = 1LL;
      v57 = &v62;
      v58 = 1LL;
      v59 = &v63;
      v60 = 1LL;
      TlgWrite(v9, &unk_180490CFC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v10 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                              v8,
                                              lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v10 > 5u )
    {
      v12 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v19 = &v12;
      v20 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v22 = 4LL;
      v23 = &v61;
      v24 = 1LL;
      v25 = &v62;
      v26 = 1LL;
      v27 = &v63;
      v28 = 1LL;
      TlgWrite(v10, &unk_180490C80, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v18);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 8));
}
