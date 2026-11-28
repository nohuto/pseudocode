/*
 * XREFs of ??$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180185B8C
 * Callers:
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180186210 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x1801818DC (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x180185DA0 (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(unsigned int *a1)
{
  EdgeTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  if ( EdgeTelemetry::IsEnabled((char)a1) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v3 = &`EdgeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18055A9C8;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055A9C8);
        qword_18055A9C8 = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v3);
      }
    }
    EdgeTelemetry::EdgeUiInvokeTitleBar_(v2, *a1);
  }
}
