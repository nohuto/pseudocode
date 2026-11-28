/*
 * XREFs of ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802639EC
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18025B9B0 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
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
void __fastcall NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
        NotesManagerTelemetry::MoveIntoPenWorkspace *this,
        int a2)
{
  int *v3; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  TraceLoggingHProvider v8; // r10
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v17; // [rsp+78h] [rbp-90h]
  int v18; // [rsp+80h] [rbp-88h]
  int v19; // [rsp+84h] [rbp-84h]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-80h]
  int v21; // [rsp+90h] [rbp-78h]
  int v22; // [rsp+94h] [rbp-74h]
  int *v23; // [rsp+98h] [rbp-70h]
  int v24; // [rsp+A0h] [rbp-68h]
  int v25; // [rsp+A4h] [rbp-64h]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v27; // [rsp+C8h] [rbp-40h]
  int v28; // [rsp+D0h] [rbp-38h]
  int v29; // [rsp+D4h] [rbp-34h]
  _BYTE v30[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v31; // [rsp+E8h] [rbp-20h]
  int v32; // [rsp+F0h] [rbp-18h]
  int v33; // [rsp+F4h] [rbp-14h]
  _BYTE v34[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v35; // [rsp+108h] [rbp+0h]
  int v36; // [rsp+110h] [rbp+8h]
  int v37; // [rsp+114h] [rbp+Ch]
  _BYTE v38[16]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD *v39; // [rsp+128h] [rbp+20h]
  int v40; // [rsp+130h] [rbp+28h]
  int v41; // [rsp+134h] [rbp+2Ch]
  _BYTE v42[16]; // [rsp+138h] [rbp+30h] BYREF
  DWORD *v43; // [rsp+148h] [rbp+40h]
  int v44; // [rsp+150h] [rbp+48h]
  int v45; // [rsp+154h] [rbp+4Ch]
  _BYTE v46[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v47[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v48; // [rsp+178h] [rbp+70h]
  int v49; // [rsp+180h] [rbp+78h]
  int v50; // [rsp+184h] [rbp+7Ch]
  _BYTE v51[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v52[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v53; // [rsp+1A8h] [rbp+A0h]
  int v54; // [rsp+1B0h] [rbp+A8h]
  int v55; // [rsp+1B4h] [rbp+ACh]
  int v56; // [rsp+1F0h] [rbp+E8h] BYREF

  v56 = a2;
  v15[1] = -2LL;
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
      v13 = v5[1];
      v27 = &v13;
      v28 = 4;
      v29 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v30, *((LPCSTR *)v5 + 6));
      v31 = v5 + 14;
      v32 = 4;
      v33 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, *((LPCSTR *)v5 + 15));
      v14 = *v5;
      v35 = &v14;
      v36 = 4;
      v37 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCWSTR *)v5 + 2));
      LODWORD(v15[0]) = v5[6];
      v39 = v15;
      v40 = 4;
      v41 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, *((LPCSTR *)v5 + 8));
      CurrentThreadId = v5[18];
      v43 = &CurrentThreadId;
      v44 = 4;
      v45 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, *((LPCSTR *)v5 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)v5 + 11));
      v12 = v5[24];
      v48 = &v12;
      v49 = 4;
      v50 = 0;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCSTR *)v5 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v5 + 14));
      v53 = &v56;
      v54 = 4;
      v55 = 0;
      TlgWrite(v8, &unk_1804995CA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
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
      v12 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v17 = &v12;
      v18 = 4;
      v19 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v21 = 4;
      v22 = 0;
      v23 = &v56;
      v24 = 4;
      v25 = 0;
      TlgWrite(v10, &unk_180499573, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::MoveIntoPenWorkspace *)((char *)this + 8));
}
