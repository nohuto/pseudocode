/*
 * XREFs of sub_140031A90 @ 0x140031A90
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140031A90(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)a1);
  return a1;
}
