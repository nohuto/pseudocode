/*
 * XREFs of sub_1804F11B0 @ 0x1804F11B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 */

__int64 __fastcall sub_1804F11B0(_QWORD *a1, int a2, __int64 a3)
{
  if ( a2 == 1 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 2LL);
    sub_1805001B0(a1[4], a1[10], *(_QWORD *)(a1[12] + 8LL * *(int *)(a3 + 4)), a1[7], 0LL);
  }
  else if ( a2 == 2 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 2LL);
    sub_18050004C(a1[4], a1[10], a1[7], 0LL);
  }
  return 0LL;
}
