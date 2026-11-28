/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800E390C
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800E388C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18023DDF4 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18023DDF4.c)
 * Callees:
 *     ??$make_unique_nothrow@VTraceLoggingCorrelationVector@@$$V@wil@@YA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@XZ @ 0x180044EC8 (--$make_unique_nothrow@VTraceLoggingCorrelationVector@@$$V@wil@@YA-AV-$unique_ptr@VTraceLoggingC.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800E393C (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 */

_QWORD *__fastcall TelemetryCorrelationVector::Make(_QWORD *a1, const char *a2)
{
  if ( a2 )
    *a1 = TraceLoggingCorrelationVector::Extend(a2, (bool)a2);
  else
    wil::make_unique_nothrow<TraceLoggingCorrelationVector,>(a1);
  return a1;
}
