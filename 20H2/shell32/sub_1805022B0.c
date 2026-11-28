/*
 * XREFs of sub_1805022B0 @ 0x1805022B0
 * Callers:
 *     sub_180502114 @ 0x180502114 (sub_180502114.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 * Callees:
 *     sub_180520F84 @ 0x180520F84 (sub_180520F84.c)
 */

__int64 __fastcall sub_1805022B0(__int128 *a1)
{
  __int128 v1; // xmm0
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v3[1] = a1[1];
  v3[0] = v1;
  *(_QWORD *)&v1 = *((_QWORD *)a1 + 4);
  *a1 = 0LL;
  a1[1] = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  v4 = v1;
  return sub_180520F84(v3);
}
