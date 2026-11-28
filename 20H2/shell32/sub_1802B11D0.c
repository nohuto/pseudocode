/*
 * XREFs of sub_1802B11D0 @ 0x1802B11D0
 * Callers:
 *     sub_1802B1934 @ 0x1802B1934 (sub_1802B1934.c)
 *     sub_1802B19F4 @ 0x1802B19F4 (sub_1802B19F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B11D0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1805B7758;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
