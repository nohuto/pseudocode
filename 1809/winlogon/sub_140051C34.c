/*
 * XREFs of sub_140051C34 @ 0x140051C34
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 * Callees:
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 */

char __fastcall sub_140051C34(__int64 a1, int a2, int a3)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return sub_140004BE4(a1, (__int64)&v4, 4LL, (__int64)&v5, 4LL);
}
