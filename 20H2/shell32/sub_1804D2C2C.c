/*
 * XREFs of sub_1804D2C2C @ 0x1804D2C2C
 * Callers:
 *     sub_1804CC50C @ 0x1804CC50C (sub_1804CC50C.c)
 *     sub_1804CC79C @ 0x1804CC79C (sub_1804CC79C.c)
 *     sub_1804CEB50 @ 0x1804CEB50 (sub_1804CEB50.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1804D2C2C(int *a1)
{
  __int64 v1; // rax

  v1 = 2LL * a1[2];
  if ( a1[2] >= 2 )
    a1 = *(int **)a1;
  return (__int64 *)&a1[v1];
}
