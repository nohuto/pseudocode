/*
 * XREFs of ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18019993C
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ @ 0x18019A044 (--1Completer@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ.c)
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019DD30 (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 */

void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
        IApplicationView **<args_0>,
        tagSIZE *<args_1>,
        const tagSIZE *<args_2>)
{
  OverlayModeTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer v8; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v8.m_pSelf = (wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry> *)&`OverlayModeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1805D7740;
    qword_1805D7740 = (__int64)TabletModeControllerTelemetry::`vftable';
    atexit((int (__fastcall *)())lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
    v8.m_flags = 0;
    wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer(&v8);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context, 0) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v8.m_pSelf = (wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry> *)&`OverlayModeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1805D7740;
        qword_1805D7740 = (__int64)TabletModeControllerTelemetry::`vftable';
        atexit((int (__fastcall *)())lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
        v8.m_flags = 0;
        wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer(&v8);
      }
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView_(v6, *<args_0>, *<args_1>, *<args_2>);
  }
}
