/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N330@Z @ 0x180109298
 * Callers:
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x18010BE20 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
TLG_STATUS __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  void *v11; // r8
  TLG_STATUS result; // eax
  int v13; // r11d
  TraceLoggingHProvider v14; // r10
  BOOL fPending[2]; // [rsp+38h] [rbp-91h] BYREF
  LPVOID Context[3]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-71h] BYREF
  __int64 v18; // [rsp+78h] [rbp-51h]
  int v19; // [rsp+80h] [rbp-49h]
  int v20; // [rsp+84h] [rbp-45h]
  _BYTE v21[16]; // [rsp+88h] [rbp-41h] BYREF
  __int64 v22; // [rsp+98h] [rbp-31h]
  int v23; // [rsp+A0h] [rbp-29h]
  int v24; // [rsp+A4h] [rbp-25h]
  __int64 v25; // [rsp+A8h] [rbp-21h]
  int v26; // [rsp+B0h] [rbp-19h]
  int v27; // [rsp+B4h] [rbp-15h]
  __int64 v28; // [rsp+B8h] [rbp-11h]
  int v29; // [rsp+C0h] [rbp-9h]
  int v30; // [rsp+C4h] [rbp-5h]
  __int64 v31; // [rsp+C8h] [rbp-1h]
  int v32; // [rsp+D0h] [rbp+7h]
  int v33; // [rsp+D4h] [rbp+Bh]
  __int64 v34; // [rsp+D8h] [rbp+Fh]
  int v35; // [rsp+E0h] [rbp+17h]
  int v36; // [rsp+E4h] [rbp+1Bh]

  Context[1] = (LPVOID)-2LL;
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, fPending, Context) && fPending[0] )
  {
    Context[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v11);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  result = (TLG_STATUS)Context[0];
  if ( **((_DWORD **)Context[0] + 1) > 5u )
  {
    v18 = a1;
    v19 = 4;
    v20 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *a2);
    v22 = a3;
    v23 = 8;
    v24 = 0;
    v25 = a4;
    v26 = v13 - 3;
    v27 = 0;
    v28 = a5;
    v29 = v13 - 3;
    v30 = 0;
    v31 = a6;
    v32 = v13 - 3;
    v33 = 0;
    v34 = a7;
    v35 = v13;
    v36 = 0;
    return TlgWrite(v14, &unk_1804853F3, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
