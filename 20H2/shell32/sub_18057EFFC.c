/*
 * XREFs of sub_18057EFFC @ 0x18057EFFC
 * Callers:
 *     sub_18002D4F0 @ 0x18002D4F0 (sub_18002D4F0.c)
 *     sub_18057E520 @ 0x18057E520 (sub_18057E520.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18057EFFC(PTP_WAIT pwa)
{
  SetThreadpoolWait(pwa, 0LL, 0LL);
  WaitForThreadpoolWaitCallbacks(pwa, 1);
  CloseThreadpoolWait(pwa);
}
