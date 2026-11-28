/*
 * XREFs of sub_1800C6B04 @ 0x1800C6B04
 * Callers:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_18013DDE9 @ 0x18013DDE9 (sub_18013DDE9.c)
 *     sub_18050FDE0 @ 0x18050FDE0 (sub_18050FDE0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 */

__int64 __fastcall sub_1800C6B04(__int64 a1)
{
  *(_QWORD *)a1 = &off_18059CF20;
  *(_QWORD *)(a1 + 8) = &off_18059CF00;
  sub_1800A6FD0((volatile __int64 *)(a1 + 16), 0LL);
  return sub_1800A6FD0((volatile __int64 *)(a1 + 24), 0LL);
}
