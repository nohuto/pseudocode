/*
 * XREFs of sub_18012BB20 @ 0x18012BB20
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_18012AC0C @ 0x18012AC0C (sub_18012AC0C.c)
 *     sub_18012B494 @ 0x18012B494 (sub_18012B494.c)
 */

unsigned __int8 __fastcall sub_18012BB20(volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012AC0C(a1, &v4);
  v2 = (v4 & 8) != 0;
  sub_18012B494(a1, v2);
  return v2;
}
