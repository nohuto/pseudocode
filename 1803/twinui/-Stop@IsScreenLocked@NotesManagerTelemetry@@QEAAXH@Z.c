/*
 * XREFs of ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x180263484
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x18025B6B0 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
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
void __fastcall NotesManagerTelemetry::IsScreenLocked::Stop(NotesManagerTelemetry::IsScreenLocked *this, int a2)
{
  int *v3; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  TraceLoggingHProvider v8; // r10
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-CCh] BYREF
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  _BYTE v18[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v19; // [rsp+78h] [rbp-90h]
  int v20; // [rsp+80h] [rbp-88h]
  int v21; // [rsp+84h] [rbp-84h]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-80h]
  int v23; // [rsp+90h] [rbp-78h]
  int v24; // [rsp+94h] [rbp-74h]
  int *v25; // [rsp+98h] [rbp-70h]
  int v26; // [rsp+A0h] [rbp-68h]
  int v27; // [rsp+A4h] [rbp-64h]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v29; // [rsp+C8h] [rbp-40h]
  int v30; // [rsp+D0h] [rbp-38h]
  int v31; // [rsp+D4h] [rbp-34h]
  _BYTE v32[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v33; // [rsp+E8h] [rbp-20h]
  int v34; // [rsp+F0h] [rbp-18h]
  int v35; // [rsp+F4h] [rbp-14h]
  _BYTE v36[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v37; // [rsp+108h] [rbp+0h]
  int v38; // [rsp+110h] [rbp+8h]
  int v39; // [rsp+114h] [rbp+Ch]
  _BYTE v40[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v41; // [rsp+128h] [rbp+20h]
  int v42; // [rsp+130h] [rbp+28h]
  int v43; // [rsp+134h] [rbp+2Ch]
  _BYTE v44[16]; // [rsp+138h] [rbp+30h] BYREF
  DWORD *v45; // [rsp+148h] [rbp+40h]
  int v46; // [rsp+150h] [rbp+48h]
  int v47; // [rsp+154h] [rbp+4Ch]
  _BYTE v48[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v49[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v50; // [rsp+178h] [rbp+70h]
  int v51; // [rsp+180h] [rbp+78h]
  int v52; // [rsp+184h] [rbp+7Ch]
  _BYTE v53[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v54[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v55; // [rsp+1A8h] [rbp+A0h]
  int v56; // [rsp+1B0h] [rbp+A8h]
  int v57; // [rsp+1B4h] [rbp+ACh]

  v17 = -2LL;
  LOBYTE(v11) = a2 != 0;
  v3 = (int *)*((_QWORD *)this + 6);
  v4 = v3[19];
  if ( v4 < 0 && v4 == v3[21] )
    v5 = v3 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v5 )
  {
    v7 = wil::details::static_lazy<NotesManagerLogging>::get(
           v6,
           lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v7 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
    {
      v14 = v5[1];
      v29 = &v14;
      v30 = 4;
      v31 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, *((LPCSTR *)v5 + 6));
      v33 = v5 + 14;
      v34 = 4;
      v35 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, *((LPCSTR *)v5 + 15));
      v15 = *v5;
      v37 = &v15;
      v38 = 4;
      v39 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, *((LPCWSTR *)v5 + 2));
      v16 = v5[6];
      v41 = &v16;
      v42 = 4;
      v43 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v5 + 8));
      CurrentThreadId = v5[18];
      v45 = &CurrentThreadId;
      v46 = 4;
      v47 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v5 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v5 + 11));
      v13 = v5[24];
      v50 = &v13;
      v51 = 4;
      v52 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCSTR *)v5 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v5 + 14));
      v55 = &v11;
      v56 = 1;
      v57 = 0;
      TlgWrite(v8, &unk_180498B49, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v9 = wil::details::static_lazy<NotesManagerLogging>::get(
           v6,
           lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    v10 = *(const struct _TlgProvider_t **)(v9 + 8);
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x400000000000uLL) )
    {
      v13 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v19 = &v13;
      v20 = 4;
      v21 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v23 = 4;
      v24 = 0;
      v25 = &v11;
      v26 = 1;
      v27 = 0;
      TlgWrite(v10, &unk_180498B01, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v18);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::IsScreenLocked *)((char *)this + 8));
}
