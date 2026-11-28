/*
 * XREFs of sub_140004A00 @ 0x140004A00
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 * Callees:
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 */

__int64 __fastcall sub_140004A00(int a1, int a2, int a3)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return sub_140004BE4(a1, (unsigned int)&v4, 4, (unsigned int)&v5, 4LL, 1);
}
