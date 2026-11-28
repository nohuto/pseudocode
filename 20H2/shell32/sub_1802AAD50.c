/*
 * XREFs of sub_1802AAD50 @ 0x1802AAD50
 * Callers:
 *     sub_1802AB664 @ 0x1802AB664 (sub_1802AB664.c)
 *     sub_1802AB6A8 @ 0x1802AB6A8 (sub_1802AB6A8.c)
 * Callees:
 *     sub_1802AB2A0 @ 0x1802AB2A0 (sub_1802AB2A0.c)
 *     sub_1802AB4D4 @ 0x1802AB4D4 (sub_1802AB4D4.c)
 */

__int64 __fastcall sub_1802AAD50(DWORD dwOptions)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)sub_1802AB4D4() )
    return (unsigned int)sub_1802AB2A0(dwOptions);
  return v2;
}
