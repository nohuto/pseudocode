/*
 * XREFs of ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18019821C
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019CAA0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003A750 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 *     ??1Completer@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ @ 0x180198924 (--1Completer@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ.c)
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019C610 (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 */

void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
        struct IApplicationView **a1,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  OverlayModeTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v8; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h]
  BOOL fPending; // [rsp+88h] [rbp+48h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v8 = &`OverlayModeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1805D5740;
    qword_1805D5740 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
    v9 = 0;
    wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer(&v8);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context, 0) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v8 = &`OverlayModeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1805D5740;
        qword_1805D5740 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
        v9 = 0;
        wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer(&v8);
      }
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView_(v6, *a1, *a2, *a3);
  }
}
