/*
 * XREFs of ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x1803A1324
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803A1E48 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803A2D24 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18039CC88 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x18039DC14 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 */

char __fastcall MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(_DWORD *a1)
{
  int inited; // eax
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-10h] BYREF
  int v5; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+48h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+20h] BYREF

  LOBYTE(inited) = MTCUITelemetry::IsEnabled((char)a1);
  if ( (_BYTE)inited )
  {
    Context = 0LL;
    inited = InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( inited && fPending )
    {
      v4 = &`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = qword_18055AD38;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055AD38);
      qword_18055AD38[0] = &TabletModeControllerTelemetry::`vftable';
      atexit(lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v5 = 0;
      LOBYTE(inited) = wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer((__int64)&v4);
    }
    if ( *a1 )
    {
      switch ( *a1 )
      {
        case 1:
          LOBYTE(inited) = (_BYTE)Context;
          ++*((_DWORD *)Context + 6);
          break;
        case 2:
          LOBYTE(inited) = (_BYTE)Context;
          ++*((_DWORD *)Context + 7);
          break;
        case 3:
          LOBYTE(inited) = (_BYTE)Context;
          ++*((_DWORD *)Context + 9);
          break;
        case 4:
          LOBYTE(inited) = (_BYTE)Context;
          ++*((_DWORD *)Context + 10);
          break;
      }
    }
    else
    {
      LOBYTE(inited) = (_BYTE)Context;
      ++*((_DWORD *)Context + 8);
    }
  }
  return inited;
}
