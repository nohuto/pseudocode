/*
 * XREFs of sub_180550070 @ 0x180550070
 * Callers:
 *     sub_18054D6B0 @ 0x18054D6B0 (sub_18054D6B0.c)
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_180550070(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r8d
  unsigned int result; // eax

  v2 = *(_DWORD *)(a1 + 496);
  v3 = *(_DWORD *)(a1 + 424) & 4;
  if ( a2 )
  {
    result = v2 & 0xFFFFFFF6 | 8;
    *(_DWORD *)(a1 + 496) = result;
    if ( !v3 )
      return result;
    result |= 0x10000u;
  }
  else
  {
    result = v2 & 0xFFFFFFF7;
    *(_DWORD *)(a1 + 496) = result;
    if ( !v3 )
      return result;
    result &= ~0x10000u;
  }
  *(_DWORD *)(a1 + 496) = result;
  return result;
}
