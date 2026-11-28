/*
 * XREFs of ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x180266DD8
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180275D5C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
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
void __fastcall NotesManagerTelemetry::ViewCreatedActivity::Stop(
        NotesManagerTelemetry::ViewCreatedActivity *this,
        int a2,
        unsigned __int8 a3)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  TraceLoggingHProvider v10; // r10
  __int64 v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  int v13; // [rsp+38h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-CCh] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  int v16; // [rsp+44h] [rbp-C4h] BYREF
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h]
  _BYTE v20[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  int *v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  int *v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  _BYTE v32[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  _BYTE v35[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h]
  _BYTE v38[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v39; // [rsp+138h] [rbp+30h]
  __int64 v40; // [rsp+140h] [rbp+38h]
  _BYTE v41[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v42; // [rsp+158h] [rbp+50h]
  __int64 v43; // [rsp+160h] [rbp+58h]
  _BYTE v44[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v45[16]; // [rsp+178h] [rbp+70h] BYREF
  DWORD *v46; // [rsp+188h] [rbp+80h]
  __int64 v47; // [rsp+190h] [rbp+88h]
  _BYTE v48[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v49[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v50; // [rsp+1B8h] [rbp+B0h]
  __int64 v51; // [rsp+1C0h] [rbp+B8h]
  int *v52; // [rsp+1C8h] [rbp+C0h]
  __int64 v53; // [rsp+1D0h] [rbp+C8h]
  int v54; // [rsp+220h] [rbp+118h] BYREF

  v54 = a2;
  v19 = -2LL;
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[19];
  if ( v6 < 0 && v6 == v5[21] )
    v7 = v5 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v7 )
  {
    v9 = wil::details::static_lazy<NotesManagerLogging>::get(
           v8,
           lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v9 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x400000000000uLL) )
    {
      v16 = v7[1];
      v30 = &v16;
      v31 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, *((LPCSTR *)v7 + 6));
      v33 = v7 + 14;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, *((LPCSTR *)v7 + 15));
      v17 = *v7;
      v36 = &v17;
      v37 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCWSTR *)v7 + 2));
      v18 = v7[6];
      v39 = &v18;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCSTR *)v7 + 8));
      v13 = v7[18];
      v42 = &v13;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v7 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCWSTR *)v7 + 11));
      CurrentThreadId = v7[24];
      v46 = &CurrentThreadId;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v7 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v7 + 14));
      v50 = &v54;
      v51 = 4LL;
      v15 = a3;
      v52 = &v15;
      v53 = 4LL;
      TlgWrite(v10, &unk_18049A0D1, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v11 = wil::details::static_lazy<NotesManagerLogging>::get(
            v8,
            lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    v12 = *(const struct _TlgProvider_t **)(v11 + 8);
    if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 8), 0x400000000000uLL) )
    {
      v15 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v21 = &v15;
      v22 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v24 = 4LL;
      v25 = &v54;
      v26 = 4LL;
      v13 = a3;
      v27 = &v13;
      v28 = 4LL;
      TlgWrite(v12, &unk_18049A062, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v20);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::ViewCreatedActivity *)((char *)this + 8));
}
