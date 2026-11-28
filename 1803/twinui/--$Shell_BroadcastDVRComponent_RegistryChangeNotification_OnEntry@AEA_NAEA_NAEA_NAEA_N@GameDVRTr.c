/*
 * XREFs of ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N000@Z @ 0x180108FE8
 * Callers:
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18010BB00 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
TLG_STATUS __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry<bool &,bool &,bool &,bool &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v8; // r8
  TLG_STATUS result; // eax
  const struct _TlgProvider_t *v10; // rcx
  BOOL fPending; // [rsp+38h] [rbp-49h] BYREF
  LPVOID Context[3]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+78h] [rbp-9h]
  int v15; // [rsp+80h] [rbp-1h]
  int v16; // [rsp+84h] [rbp+3h]
  __int64 v17; // [rsp+88h] [rbp+7h]
  int v18; // [rsp+90h] [rbp+Fh]
  int v19; // [rsp+94h] [rbp+13h]
  __int64 v20; // [rsp+98h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+1Fh]
  int v22; // [rsp+A4h] [rbp+23h]
  __int64 v23; // [rsp+A8h] [rbp+27h]
  int v24; // [rsp+B0h] [rbp+2Fh]
  int v25; // [rsp+B4h] [rbp+33h]

  Context[1] = (LPVOID)-2LL;
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, Context) && fPending )
  {
    Context[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v8);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  result = (TLG_STATUS)Context[0];
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v14 = a1;
    v15 = 1;
    v16 = 0;
    v17 = a2;
    v18 = 1;
    v19 = 0;
    v20 = a3;
    v21 = 1;
    v22 = 0;
    v23 = a4;
    v24 = 1;
    v25 = 0;
    return TlgWrite(v10, &unk_180485939, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
