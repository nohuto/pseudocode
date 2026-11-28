/*
 * XREFs of sub_180585280 @ 0x180585280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF1AC @ 0x1800AF1AC (sub_1800AF1AC.c)
 *     sub_1805852E4 @ 0x1805852E4 (sub_1805852E4.c)
 */

char __fastcall sub_180585280(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx

  sub_1800AF1AC(*(_QWORD *)(a1 + 8) + 80LL);
  sub_1805852E4(*(_QWORD *)(a1 + 8), v4, a2, 0LL);
  return 0;
}
