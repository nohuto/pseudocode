/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x18020D5FC
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18009A3E0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18007FBA0 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A51D0 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  const struct _TlgProvider_t *v18; // rsi
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  char v27[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  DWORD *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  int *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  int *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  char v41[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  char v44[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  char v47[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  char v50[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v51; // [rsp+168h] [rbp+60h]
  __int64 v52; // [rsp+170h] [rbp+68h]
  char v53[16]; // [rsp+178h] [rbp+70h] BYREF
  char v54[16]; // [rsp+188h] [rbp+80h] BYREF
  DWORD *v55; // [rsp+198h] [rbp+90h]
  __int64 v56; // [rsp+1A0h] [rbp+98h]
  char v57[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v58[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v59; // [rsp+1C8h] [rbp+C0h]
  __int64 v60; // [rsp+1D0h] [rbp+C8h]
  int *v61; // [rsp+1D8h] [rbp+D0h]
  __int64 v62; // [rsp+1E0h] [rbp+D8h]
  int *v63; // [rsp+1E8h] [rbp+E0h]
  __int64 v64; // [rsp+1F0h] [rbp+E8h]
  int v65; // [rsp+240h] [rbp+138h] BYREF
  int v66; // [rsp+248h] [rbp+140h] BYREF

  v66 = a3;
  v65 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( v7 < 0 && v7 == v4[21] )
    v8 = v4 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<Shell32Logging>::get(
          v9,
          (void (__cdecl *)())lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( *(_DWORD *)v10[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
    {
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v24 = v8[1];
      v39 = &v24;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
      v12 = (const CHAR *)*((_QWORD *)v8 + 15);
      v42 = v8 + 14;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v25 = *v8;
      v45 = &v25;
      v46 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 8);
      v26 = v8[6];
      v48 = &v26;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 10);
      v21 = v8[18];
      v51 = &v21;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v8 + 11));
      v16 = (const CHAR *)*((_QWORD *)v8 + 13);
      v22 = v8[24];
      v55 = &v22;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v8 + 14));
      v60 = 4LL;
      v61 = &v66;
      v59 = &v65;
      v63 = &v23;
      v62 = 4LL;
      v23 = a4;
      v64 = 4LL;
      TlgWrite(v17, &unk_1805E8BE6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v28 = &v23;
      v23 = v19;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v22 = CurrentThreadId;
      v33 = 4LL;
      v30 = &v22;
      v32 = &v65;
      v34 = &v66;
      v36 = &v21;
      v35 = 4LL;
      v21 = a4;
      v37 = 4LL;
      TlgWrite(v18, &unk_1805E8D11, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::LowDisk *)((char *)this + 8));
}
