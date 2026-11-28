/*
 * XREFs of sub_1C0024424 @ 0x1C0024424
 * Callers:
 *     sub_1C0004E84 @ 0x1C0004E84 (sub_1C0004E84.c)
 *     sub_1C00060C4 @ 0x1C00060C4 (sub_1C00060C4.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 *     sub_1C00243C8 @ 0x1C00243C8 (sub_1C00243C8.c)
 * Callees:
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 */

char __fastcall sub_1C0024424(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 28) || a2[1] != *(_DWORD *)(a1 + 32) )
    return 0;
  v2 = 1;
  if ( dword_1C003460C != 1 )
  {
    if ( (unsigned int)(dword_1C003460C - 2) > 1 )
      return 0;
    else
      return sub_1C000AEF0(a1, (__int64)(a2 + 3));
  }
  return v2;
}
