/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnGameBarInitCompleteTask@AEAPEAXAEAI@GameDVRTraceProvider@@SAXAEAPEAXAEAI@Z @ 0x1801088EC
 * Callers:
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x18010B53C (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
TLG_STATUS __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnGameBarInitCompleteTask<void * &,unsigned int &>(
        __int64 a1,
        __int64 a2)
{
  void *v4; // r8
  TLG_STATUS result; // eax
  const struct _TlgProvider_t *v6; // rcx
  BOOL fPending; // [rsp+38h] [rbp-19h] BYREF
  LPVOID Context[3]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v10; // [rsp+78h] [rbp+27h]
  int v11; // [rsp+80h] [rbp+2Fh]
  int v12; // [rsp+84h] [rbp+33h]
  __int64 v13; // [rsp+88h] [rbp+37h]
  int v14; // [rsp+90h] [rbp+3Fh]
  int v15; // [rsp+94h] [rbp+43h]

  Context[1] = (LPVOID)-2LL;
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, Context) && fPending )
  {
    Context[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v4);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  result = (TLG_STATUS)Context[0];
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v10 = a1;
    v11 = 8;
    v12 = 0;
    v13 = a2;
    v14 = 4;
    v15 = 0;
    return TlgWrite(v6, &unk_18048580D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
