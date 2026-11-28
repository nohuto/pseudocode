/*
 * XREFs of WaitForAndDeleteWait @ 0x14008F418
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ @ 0x140023C94 (--1CTraceCollector@@UEAA@XZ.c)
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
