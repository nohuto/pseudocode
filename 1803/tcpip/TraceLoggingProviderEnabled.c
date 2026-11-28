/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C00FA6D8
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C00F8F1C (TcpTraceConnectionSummary.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  return ::hProvider > 0x10u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8;
}
