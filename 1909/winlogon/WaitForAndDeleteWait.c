/*
 * XREFs of WaitForAndDeleteWait @ 0x14008D488
 * Callers:
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14007DAA0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteWait(PTP_WAIT *a1)
{
  TpSetWait(*a1, 0LL, 0LL);
  TpWaitForWait(*a1, 1u);
  TpReleaseWait(*a1);
  *a1 = 0LL;
}
