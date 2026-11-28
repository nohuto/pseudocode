/*
 * XREFs of sub_1803003F0 @ 0x1803003F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FDCAC @ 0x1802FDCAC (sub_1802FDCAC.c)
 */

__int64 __fastcall sub_1803003F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = 2;
  return sub_1802FDCAC(&v4, a2, a3);
}
