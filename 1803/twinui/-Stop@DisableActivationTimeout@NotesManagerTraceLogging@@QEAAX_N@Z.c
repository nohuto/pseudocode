/*
 * XREFs of ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x180262050
 * Callers:
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180272A60 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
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
void __fastcall NotesManagerTraceLogging::DisableActivationTimeout::Stop(
        NotesManagerTraceLogging::DisableActivationTimeout *this,
        char a2)
{
  int *v3; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  TraceLoggingHProvider v7; // r10
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v10; // [rsp+3Ch] [rbp-CCh] BYREF
  int v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+44h] [rbp-C4h] BYREF
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v17; // [rsp+88h] [rbp-80h]
  __int64 v18; // [rsp+90h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-70h]
  __int64 v20; // [rsp+A0h] [rbp-68h]
  char *v21; // [rsp+A8h] [rbp-60h]
  __int64 v22; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v24; // [rsp+D8h] [rbp-30h]
  __int64 v25; // [rsp+E0h] [rbp-28h]
  _BYTE v26[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v27; // [rsp+F8h] [rbp-10h]
  __int64 v28; // [rsp+100h] [rbp-8h]
  _BYTE v29[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v30; // [rsp+118h] [rbp+10h]
  __int64 v31; // [rsp+120h] [rbp+18h]
  _BYTE v32[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v33; // [rsp+138h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+38h]
  _BYTE v35[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v36; // [rsp+158h] [rbp+50h]
  __int64 v37; // [rsp+160h] [rbp+58h]
  _BYTE v38[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v39[16]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD *v40; // [rsp+188h] [rbp+80h]
  __int64 v41; // [rsp+190h] [rbp+88h]
  _BYTE v42[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v43[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  DWORD *v44; // [rsp+1B8h] [rbp+B0h]
  __int64 v45; // [rsp+1C0h] [rbp+B8h]
  int *v46; // [rsp+1C8h] [rbp+C0h]
  __int64 v47; // [rsp+1D0h] [rbp+C8h]
  _BYTE v48[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v49; // [rsp+1E8h] [rbp+E0h]
  __int64 v50; // [rsp+1F0h] [rbp+E8h]
  char v51; // [rsp+230h] [rbp+128h] BYREF

  v51 = a2;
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
    if ( **(_DWORD **)(wil::details::static_lazy<NotesManagerLogging>::get(
                         v6,
                         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v11 = v5[1];
      v24 = &v11;
      v25 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, *((LPCSTR *)v5 + 6));
      v27 = v5 + 14;
      v28 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v29, *((LPCSTR *)v5 + 15));
      v12 = *v5;
      v30 = &v12;
      v31 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, *((LPCWSTR *)v5 + 2));
      v13 = v5[6];
      v33 = &v13;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, *((LPCSTR *)v5 + 8));
      v14 = v5[18];
      v36 = &v14;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCSTR *)v5 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, *((LPCWSTR *)v5 + 11));
      LODWORD(v15[0]) = v5[24];
      v40 = v15;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, *((LPCSTR *)v5 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, *((LPCWSTR *)v5 + 14));
      CurrentThreadId = v5[2];
      v44 = &CurrentThreadId;
      v45 = 4LL;
      v10 = v5[15];
      v46 = &v10;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v5 + 5));
      v49 = &v51;
      v50 = 1LL;
      TlgWrite(v7, &unk_1804915DB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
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
      v10 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v17 = &v10;
      v18 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v20 = 4LL;
      v21 = &v51;
      v22 = 1LL;
      TlgWrite(v8, &unk_180491586, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeout *)((char *)this + 8));
}
