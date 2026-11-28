/*
 * XREFs of NtfsSdsCompactionWorker @ 0x1C02419B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0241A64 (NtfsSendSdsCompactionEvent.c)
 */

__int64 __fastcall NtfsSdsCompactionWorker(__int64 a1)
{
  return NtfsSendSdsCompactionEvent(a1, *(_QWORD *)(a1 + 96));
}
