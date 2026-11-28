/*
 * XREFs of sub_1801C40F4 @ 0x1801C40F4
 * Callers:
 *     sub_1801C3220 @ 0x1801C3220 (sub_1801C3220.c)
 *     sub_1803B609C @ 0x1803B609C (sub_1803B609C.c)
 *     sub_1803B6264 @ 0x1803B6264 (sub_1803B6264.c)
 * Callees:
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 */

__int64 __fastcall sub_1801C40F4(__int128 *a1)
{
  __int128 v1; // xmm0
  __int128 v2; // xmm0
  _OWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v4[1] = a1[1];
  v4[0] = v1;
  v2 = a1[2];
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4[2] = v2;
  return sub_1801C4B98(v4);
}
