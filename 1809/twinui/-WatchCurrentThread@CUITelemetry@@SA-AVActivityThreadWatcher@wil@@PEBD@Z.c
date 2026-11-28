/*
 * XREFs of ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006A090
 * Callers:
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x180069E80 (-RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ.c)
 *     ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z @ 0x180180560 (-GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18006A6C0 (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x18006A81C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 */

wil::ActivityThreadWatcher *__fastcall CUITelemetry::WatchCurrentThread(wil::ActivityThreadWatcher *a1, const char *a2)
{
  struct wil::details::IFailureCallback *v4; // rax

  v4 = (struct wil::details::IFailureCallback *)wil::details::static_lazy<CUITelemetry>::get(
                                                  a1,
                                                  lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, v4, a2);
  return a1;
}
