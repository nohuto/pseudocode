/*
 * XREFs of sub_180127B20 @ 0x180127B20
 * Callers:
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     sub_180127604 @ 0x180127604 (sub_180127604.c)
 *     sub_180127954 @ 0x180127954 (sub_180127954.c)
 */

unsigned __int8 __fastcall sub_180127B20(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180127604(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_180127954(a1, v2, 3u);
  return v2;
}
