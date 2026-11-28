/*
 * XREFs of ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x180176E24
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017B5D0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000DB6C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800B6A28 (atexit.c)
 *     ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z @ 0x180179D88 (-IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z.c)
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017B1B8 (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 */

void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(
        struct IApplicationView **a1,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  OverlayModeTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  BOOL fPending; // [rsp+68h] [rbp+20h] BYREF

  if ( OverlayModeTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v8 = &`OverlayModeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18059EB88;
        qword_18059EB88 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
        v9 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v8);
      }
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView_(v6, *a1, *a2, *a3);
  }
}
