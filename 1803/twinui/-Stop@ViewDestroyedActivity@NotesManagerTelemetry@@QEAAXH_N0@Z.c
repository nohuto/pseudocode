/*
 * XREFs of ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1802670C4
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802777A4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManagerTelemetry::ViewDestroyedActivity::Stop(
        NotesManagerTelemetry::ViewDestroyedActivity *this,
        int a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  int *v7; // rsi
  int v8; // eax
  int *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  TraceLoggingHProvider v12; // r10
  __int64 v13; // rax
  const struct _TlgProvider_t *v14; // rsi
  int v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  int *v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  int *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  int *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  int *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  _BYTE v36[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+120h] [rbp+18h]
  _BYTE v39[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v40; // [rsp+138h] [rbp+30h]
  __int64 v41; // [rsp+140h] [rbp+38h]
  _BYTE v42[16]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD *v43; // [rsp+158h] [rbp+50h]
  __int64 v44; // [rsp+160h] [rbp+58h]
  _BYTE v45[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v46; // [rsp+178h] [rbp+70h]
  __int64 v47; // [rsp+180h] [rbp+78h]
  _BYTE v48[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v49[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v50; // [rsp+1A8h] [rbp+A0h]
  __int64 v51; // [rsp+1B0h] [rbp+A8h]
  _BYTE v52[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v53[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v54; // [rsp+1D8h] [rbp+D0h]
  __int64 v55; // [rsp+1E0h] [rbp+D8h]
  DWORD *v56; // [rsp+1E8h] [rbp+E0h]
  __int64 v57; // [rsp+1F0h] [rbp+E8h]
  int *v58; // [rsp+1F8h] [rbp+F0h]
  __int64 v59; // [rsp+200h] [rbp+F8h]
  int v60; // [rsp+250h] [rbp+148h] BYREF

  v60 = a2;
  v21[1] = -2LL;
  v7 = (int *)*((_QWORD *)this + 6);
  v8 = v7[19];
  if ( v8 < 0 && v8 == v7[21] )
    v9 = v7 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v9 )
  {
    v11 = wil::details::static_lazy<NotesManagerLogging>::get(
            v10,
            lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v11 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 8), 0x400000000000uLL) )
    {
      v19 = v9[1];
      v34 = &v19;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, *((LPCSTR *)v9 + 6));
      v37 = v9 + 14;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, *((LPCSTR *)v9 + 15));
      v20 = *v9;
      v40 = &v20;
      v41 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, *((LPCWSTR *)v9 + 2));
      LODWORD(v21[0]) = v9[6];
      v43 = v21;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCSTR *)v9 + 8));
      v15 = v9[18];
      v46 = &v15;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v9 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v9 + 11));
      v16 = v9[24];
      v50 = &v16;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCSTR *)v9 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v9 + 14));
      v54 = &v60;
      v55 = 4LL;
      CurrentThreadId = a3;
      v56 = &CurrentThreadId;
      v57 = 4LL;
      v18 = a4;
      v58 = &v18;
      v59 = 4LL;
      TlgWrite(v12, &unk_180499C1E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v13 = wil::details::static_lazy<NotesManagerLogging>::get(
            v10,
            lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    v14 = *(const struct _TlgProvider_t **)(v13 + 8);
    if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v13 + 8), 0x400000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v23 = &v18;
      v24 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v26 = 4LL;
      v27 = &v60;
      v28 = 4LL;
      v16 = a3;
      v29 = &v16;
      v30 = 4LL;
      v15 = a4;
      v31 = &v15;
      v32 = 4LL;
      TlgWrite(v14, &unk_180499B94, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::ViewDestroyedActivity *)((char *)this + 8));
}
