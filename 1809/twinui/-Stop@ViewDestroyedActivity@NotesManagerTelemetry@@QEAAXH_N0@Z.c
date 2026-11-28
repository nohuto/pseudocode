/*
 * XREFs of ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1802CF110
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DF5D8 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118C00 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ViewDestroyedActivity::Stop(
        NotesManagerTelemetry::ViewDestroyedActivity *this,
        int a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  int *v4; // rsi
  int v8; // eax
  int *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  const struct _TlgProvider_t *v19; // rsi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  int v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  DWORD *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  int *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  int *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  int *v38; // [rsp+B8h] [rbp-50h]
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
  int *v61; // [rsp+1C8h] [rbp+C0h]
  __int64 v62; // [rsp+1D0h] [rbp+C8h]
  DWORD *v63; // [rsp+1D8h] [rbp+D0h]
  __int64 v64; // [rsp+1E0h] [rbp+D8h]
  int *v65; // [rsp+1E8h] [rbp+E0h]
  __int64 v66; // [rsp+1F0h] [rbp+E8h]
  int v67; // [rsp+240h] [rbp+138h] BYREF

  v67 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v8 = v4[19];
  if ( v8 < 0 && v8 == v4[21] )
    v9 = v4 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( *(_DWORD *)v11[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
    {
      v12 = (const CHAR *)*((_QWORD *)v9 + 6);
      v26 = v9[1];
      v41 = &v26;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v12);
      v13 = (const CHAR *)*((_QWORD *)v9 + 15);
      v44 = v9 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v13);
      v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
      v27 = *v9;
      v47 = &v27;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v14);
      v15 = (const CHAR *)*((_QWORD *)v9 + 8);
      v28 = v9[6];
      v50 = &v28;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v15);
      v16 = (const CHAR *)*((_QWORD *)v9 + 10);
      v22 = v9[18];
      v53 = &v22;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v9 + 11));
      v17 = (const CHAR *)*((_QWORD *)v9 + 13);
      v23 = v9[24];
      v57 = &v23;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v9 + 14));
      v24 = a3;
      v61 = &v67;
      v63 = &v24;
      v25 = a4;
      v65 = &v25;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      TlgWrite(v18, &unk_1804F106E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = (const struct _TlgProvider_t *)v11[1];
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = &v25;
      v25 = v20;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v24 = CurrentThreadId;
      v35 = 4LL;
      v32 = &v24;
      v34 = &v67;
      v23 = a3;
      v36 = &v23;
      v22 = a4;
      v38 = &v22;
      v37 = 4LL;
      v39 = 4LL;
      TlgWrite(v19, &unk_1804F11BF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::ViewDestroyedActivity *)((char *)this + 8));
}
