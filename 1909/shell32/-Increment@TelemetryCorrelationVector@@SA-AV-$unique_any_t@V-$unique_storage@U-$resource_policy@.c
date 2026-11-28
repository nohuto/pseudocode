/*
 * XREFs of ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180090688
 * Callers:
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180090640 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     RunFileDlg @ 0x1800F9170 (RunFileDlg.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180242B2C (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802436D4 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1802436D4.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800906F4 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800907A4 (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 */

char **__fastcall TelemetryCorrelationVector::Increment(char **a1, TraceLoggingCorrelationVector *a2)
{
  char *v4; // rbx
  unsigned __int64 v5; // rax

  if ( a2 && (v4 = (char *)CoTaskMemAlloc(0x81uLL)) != 0LL )
  {
    v5 = TraceLoggingCorrelationVector::IncrementImpl(a2);
    TraceLoggingCorrelationVector::ToStringImpl(a2, v5, v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
