/*
 * XREFs of ??$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Z @ 0x1803D52D4
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180123A80 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x1803D5434 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x1803D5650 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 */

char __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar<IImmersiveApplication * &,int &,enum CHROME_CONTROLS_SOURCE &>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  char result; // al
  __int64 v7; // rcx
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  BOOL fPending; // [rsp+68h] [rbp+20h] BYREF

  result = ChromeControlsTelemetryImpl::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v9 = &`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
        Context = qword_18055B3F0;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B3F0);
        qword_18055B3F0[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
        v10 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v9);
      }
    }
    return ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v7, *a1, *a2, *a3);
  }
  return result;
}
