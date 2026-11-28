/*
 * XREFs of ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x18012867C
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18012C3C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z @ 0x18012B2D0 (-IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z.c)
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18012C048 (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ @ 0x18018D0EC (-Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ.c)
 */

void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
        struct IApplicationView **a1,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  OverlayModeTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+20h] BYREF

  if ( OverlayModeTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        Context = qword_18055B070;
        qword_18055B070[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
        EnterpriseChrome::EnterpriseChromeTelemetry::Create((EnterpriseChrome::EnterpriseChromeTelemetry *)qword_18055B070);
        InitOnceComplete(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, qword_18055B070);
      }
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView_(v6, *a1, *a2, *a3);
  }
}
