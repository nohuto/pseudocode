/*
 * XREFs of sub_140031A08 @ 0x140031A08
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

void sub_140031A08()
{
  CloseThreadpoolCleanupGroupMembers(ptpcg, 0, 0LL);
  CloseThreadpoolCleanupGroup(ptpcg);
  CloseThreadpool((PTP_POOL)qword_1400AA380);
}
