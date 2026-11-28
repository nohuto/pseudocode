/*
 * XREFs of sub_1802510F0 @ 0x1802510F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 *     sub_1802547E4 @ 0x1802547E4 (sub_1802547E4.c)
 */

__int64 __fastcall sub_1802510F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi

  if ( !a2 || !a3 )
    return 2147942487LL;
  sub_180077F88();
  sub_180253838(a1);
  v6 = sub_1802547E4(a1, a2);
  if ( v6 >= 0 )
  {
    v6 = sub_180254614(a1, a3);
    if ( v6 < 0 )
      sub_180253838(a1);
  }
  *(_DWORD *)(a1 + 204) = 0;
  return (unsigned int)v6;
}
