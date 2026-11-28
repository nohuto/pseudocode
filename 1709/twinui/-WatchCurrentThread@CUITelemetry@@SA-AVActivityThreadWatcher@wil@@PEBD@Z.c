/*
 * XREFs of ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800B6F68
 * Callers:
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x18007B498 (-RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1800B6FA0 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 */

wil::details::static_lazy<CUITelemetry> *__fastcall CUITelemetry::WatchCurrentThread(
        wil::details::static_lazy<CUITelemetry> *result,
        const char *contextName)
{
  CUITelemetry *v4; // rax

  v4 = wil::details::static_lazy<CUITelemetry>::get(
         result,
         lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)result, v4, contextName);
  return result;
}
