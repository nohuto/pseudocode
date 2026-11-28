/*
 * XREFs of sub_180585250 @ 0x180585250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805852E4 @ 0x1805852E4 (sub_1805852E4.c)
 */

char __fastcall sub_180585250(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a4) = 1;
  sub_1805852E4(*(_QWORD *)(a1 + 8), a2, a2, a4);
  return 0;
}
