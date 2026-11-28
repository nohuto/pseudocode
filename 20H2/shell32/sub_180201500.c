/*
 * XREFs of sub_180201500 @ 0x180201500
 * Callers:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1801F69F8 @ 0x1801F69F8 (sub_1801F69F8.c)
 *     sub_1801FF028 @ 0x1801FF028 (sub_1801FF028.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180201500(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
  }
  return 1LL;
}
