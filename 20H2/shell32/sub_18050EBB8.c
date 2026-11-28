/*
 * XREFs of sub_18050EBB8 @ 0x18050EBB8
 * Callers:
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_1802B5790 @ 0x1802B5790 (sub_1802B5790.c)
 *     sub_1803207A0 @ 0x1803207A0 (sub_1803207A0.c)
 *     sub_1803223EC @ 0x1803223EC (sub_1803223EC.c)
 *     sub_180365A70 @ 0x180365A70 (sub_180365A70.c)
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 * Callees:
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 */

__int64 __fastcall sub_18050EBB8(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_180005DE8(a1, a2, (__int64)&v5);
  v3 = 0LL;
  if ( v2 >= 0 )
    return v5;
  return v3;
}
