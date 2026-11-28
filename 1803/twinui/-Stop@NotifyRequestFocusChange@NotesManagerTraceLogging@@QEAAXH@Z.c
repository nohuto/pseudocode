/*
 * XREFs of ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802641CC
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x180276FCC (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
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
void __fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
        NotesManagerTraceLogging::NotifyRequestFocusChange *this,
        int a2)
{
  int *v3; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  TraceLoggingHProvider v7; // r10
  const struct _TlgProvider_t *v8; // rdi
  int v9; // [rsp+38h] [rbp-D0h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-CCh] BYREF
  int v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+44h] [rbp-C4h] BYREF
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  int v15; // [rsp+50h] [rbp-B8h] BYREF
  int v16; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _BYTE v18[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-70h]
  __int64 v22; // [rsp+A0h] [rbp-68h]
  int *v23; // [rsp+A8h] [rbp-60h]
  __int64 v24; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v26; // [rsp+D8h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-28h]
  _BYTE v28[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v29; // [rsp+F8h] [rbp-10h]
  __int64 v30; // [rsp+100h] [rbp-8h]
  _BYTE v31[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v32; // [rsp+118h] [rbp+10h]
  __int64 v33; // [rsp+120h] [rbp+18h]
  _BYTE v34[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v35; // [rsp+138h] [rbp+30h]
  __int64 v36; // [rsp+140h] [rbp+38h]
  _BYTE v37[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v38; // [rsp+158h] [rbp+50h]
  __int64 v39; // [rsp+160h] [rbp+58h]
  _BYTE v40[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v41[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v42; // [rsp+188h] [rbp+80h]
  __int64 v43; // [rsp+190h] [rbp+88h]
  _BYTE v44[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v45[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  DWORD *v46; // [rsp+1B8h] [rbp+B0h]
  __int64 v47; // [rsp+1C0h] [rbp+B8h]
  int *v48; // [rsp+1C8h] [rbp+C0h]
  __int64 v49; // [rsp+1D0h] [rbp+C8h]
  _BYTE v50[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v51; // [rsp+1E8h] [rbp+E0h]
  __int64 v52; // [rsp+1F0h] [rbp+E8h]

  v17 = -2LL;
  LOBYTE(v9) = a2 != 0;
  v3 = (int *)*((_QWORD *)this + 6);
  v4 = v3[19];
  if ( v4 < 0 && v4 == v3[21] )
    v5 = v3 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v5 )
  {
    if ( **(_DWORD **)(wil::details::static_lazy<NotesManagerLogging>::get(
                         v6,
                         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v12 = v5[1];
      v26 = &v12;
      v27 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v28, *((LPCSTR *)v5 + 6));
      v29 = v5 + 14;
      v30 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, *((LPCSTR *)v5 + 15));
      v13 = *v5;
      v32 = &v13;
      v33 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, *((LPCWSTR *)v5 + 2));
      v14 = v5[6];
      v35 = &v14;
      v36 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, *((LPCSTR *)v5 + 8));
      v15 = v5[18];
      v38 = &v15;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, *((LPCSTR *)v5 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCWSTR *)v5 + 11));
      v16 = v5[24];
      v42 = &v16;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v5 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCWSTR *)v5 + 14));
      CurrentThreadId = v5[2];
      v46 = &CurrentThreadId;
      v47 = 4LL;
      v11 = v5[15];
      v48 = &v11;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCSTR *)v5 + 5));
      v51 = &v9;
      v52 = 1LL;
      TlgWrite(v7, &unk_180494965, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v8 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                             v6,
                                             lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                         + 8);
    if ( *(_DWORD *)v8 > 5u )
    {
      v11 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v19 = &v11;
      v20 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v22 = 4LL;
      v23 = &v9;
      v24 = 1LL;
      TlgWrite(v8, &unk_180494AA5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v18);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::NotifyRequestFocusChange *)((char *)this + 8));
}
