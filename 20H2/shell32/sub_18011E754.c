/*
 * XREFs of sub_18011E754 @ 0x18011E754
 * Callers:
 *     sub_180003254 @ 0x180003254 (sub_180003254.c)
 * Callees:
 *     sub_18011E1B8 @ 0x18011E1B8 (sub_18011E1B8.c)
 *     sub_18011E680 @ 0x18011E680 (sub_18011E680.c)
 */

unsigned __int8 __fastcall sub_18011E754(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18011E1B8(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18011E680(a1, v2);
  return v2;
}
