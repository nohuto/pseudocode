/*
 * XREFs of sub_14001B7F0 @ 0x14001B7F0
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14001B174 @ 0x14001B174 (sub_14001B174.c)
 *     sub_14001B868 @ 0x14001B868 (sub_14001B868.c)
 *     sub_14001B9CC @ 0x14001B9CC (sub_14001B9CC.c)
 */

__int64 sub_14001B7F0()
{
  unsigned int v0; // ebx

  sub_14001B174();
  sub_14001B9CC();
  EnterCriticalSection(&stru_1400AA988);
  v0 = sub_14001B868(1LL);
  LeaveCriticalSection(&stru_1400AA988);
  return v0;
}
