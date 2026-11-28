/*
 * XREFs of ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x1803A148C
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803A20F4 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18039CC88 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x18039DC14 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 */

char __fastcall MTCUITelemetry::MTCUIShown<unsigned long &>(int *a1)
{
  ULONGLONG TickCount64; // rax
  int v3; // edi
  _QWORD *v4; // rbx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(TickCount64) = MTCUITelemetry::IsEnabled((char)a1);
  if ( (_BYTE)TickCount64 )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v6 = &`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = qword_18055AD38;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055AD38);
      qword_18055AD38[0] = &TabletModeControllerTelemetry::`vftable';
      atexit(lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v7 = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer((__int64)&v6);
    }
    v3 = *a1;
    v4 = Context;
    TickCount64 = GetTickCount64();
    v4[12] = TickCount64;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    v4[10] = 0LL;
    *((_DWORD *)v4 + 22) = v3;
  }
  return TickCount64;
}
