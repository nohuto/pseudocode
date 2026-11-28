/*
 * XREFs of sub_14001B834 @ 0x14001B834
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140056D00 @ 0x140056D00 (sub_140056D00.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C680 @ 0x14005C680 (sub_14005C680.c)
 *     sub_140062880 @ 0x140062880 (sub_140062880.c)
 *     sub_140065C60 @ 0x140065C60 (sub_140065C60.c)
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 * Callees:
 *     sub_14001B868 @ 0x14001B868 (sub_14001B868.c)
 */

void sub_14001B834()
{
  EnterCriticalSection(&stru_1400AA988);
  sub_14001B868(1LL);
  LeaveCriticalSection(&stru_1400AA988);
}
