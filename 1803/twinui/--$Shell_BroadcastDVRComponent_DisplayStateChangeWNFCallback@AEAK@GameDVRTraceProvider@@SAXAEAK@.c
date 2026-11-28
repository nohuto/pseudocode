/*
 * XREFs of ??$Shell_BroadcastDVRComponent_DisplayStateChangeWNFCallback@AEAK@GameDVRTraceProvider@@SAXAEAK@Z @ 0x18010847C
 * Callers:
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z @ 0x18010B240 (-BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
TLG_STATUS __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_DisplayStateChangeWNFCallback<unsigned long &>(
        __int64 a1)
{
  void *v2; // r8
  TLG_STATUS result; // eax
  const struct _TlgProvider_t *v4; // rcx
  BOOL v5; // [rsp+30h] [rbp-58h] BYREF
  LPVOID v6[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+70h] [rbp-18h]
  int v10; // [rsp+74h] [rbp-14h]

  v6[1] = (LPVOID)-2LL;
  v6[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &v5, v6) && v5 )
  {
    v6[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v2);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  result = (TLG_STATUS)v6[0];
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v6[0] + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v8 = a1;
    v9 = 4;
    v10 = 0;
    return TlgWrite(v4, &unk_18048568F, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
