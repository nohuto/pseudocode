/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18039C81C
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18039EE6C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18039CC88 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x18039DC14 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 */

char __fastcall MTCUITelemetry::Set_isAudioFlyout<bool>(_BYTE *a1, unsigned __int64 a2)
{
  char result; // al
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  result = MTCUITelemetry::IsEnabled((unsigned __int8)a1, a2);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v4 = &`MTCUITelemetry::Instance'::`2'::wrapper;
        Context = qword_18055AD38;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055AD38);
        qword_18055AD38[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
        v5 = 0;
        wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v4);
      }
    }
    result = (char)Context;
    *((_BYTE *)Context + 104) = *a1;
  }
  return result;
}
