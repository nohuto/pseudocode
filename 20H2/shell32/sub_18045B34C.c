/*
 * XREFs of sub_18045B34C @ 0x18045B34C
 * Callers:
 *     sub_18045B670 @ 0x18045B670 (sub_18045B670.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_18045B34C(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C8958;
  sub_180071A98((__int64 *)(a1 + 16));
  return sub_180006ADC((void **)(a1 + 24));
}
