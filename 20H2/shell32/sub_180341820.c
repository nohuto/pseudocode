/*
 * XREFs of sub_180341820 @ 0x180341820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180341820(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  *a2 = 0x40000000;
  *a3 = 0x40000000;
  if ( !*(_BYTE *)(a1 + 64) )
  {
    *a2 |= 0x10000000u;
    *a3 |= 0x10000000u;
  }
  return 0LL;
}
