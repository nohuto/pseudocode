/*
 * XREFs of ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z @ 0x1801BAA84
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC61C (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC860 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LONGLONG __fastcall FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2)
{
  __int64 v4; // rsi
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  QueryPerformanceFrequency(&Frequency);
  if ( Frequency.QuadPart > 0 )
    return 1000 * (a2.QuadPart - a1.QuadPart) / Frequency.QuadPart;
  return v4;
}
