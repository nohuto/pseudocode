/*
 * XREFs of ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x1800AA208
 * Callers:
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800AA1A0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1802135B4 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800AA300 (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 */

bool __fastcall TraceLoggingCorrelationVector::Increment(TraceLoggingCorrelationVector *this, char *szCV)
{
  unsigned __int64 v4; // rax

  v4 = TraceLoggingCorrelationVector::IncrementImpl(this);
  return TraceLoggingCorrelationVector::ToStringImpl(this, v4, szCV);
}
