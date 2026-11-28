/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800A315C
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015DD10 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 * Callees:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A3194 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800A32CC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector> > *__fastcall TelemetryCorrelationVector::Make(
        wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector> > *result,
        const char *cv)
{
  TraceLoggingCorrelationVector *v2; // rdi
  TraceLoggingCorrelationVector *v5; // rax
  TraceLoggingCorrelationVector *v6; // rax

  v2 = 0LL;
  if ( cv )
  {
    result->__ptr_.__value_ = TraceLoggingCorrelationVector::Extend(cv, (bool)cv);
  }
  else
  {
    v5 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
    if ( v5 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v5);
      v2 = v6;
    }
    result->__ptr_.__value_ = v2;
  }
  return result;
}
