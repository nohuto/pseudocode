/*
 * XREFs of sub_180553ECC @ 0x180553ECC
 * Callers:
 *     sub_180553AFC @ 0x180553AFC (sub_180553AFC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 */

__int64 __fastcall sub_180553ECC(__int64 a1, char *a2, __int64 a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 )
  {
    v7[0] = 1;
    v6 = a3;
    sub_18001DEC0((__int64 *)(a1 + 96));
    sub_180028A98((__int64 *)(a1 + 96), (__int64)&iid, &v6, v7);
  }
  return sub_1800D0680(a2, (_QWORD *)(a1 + 88));
}
