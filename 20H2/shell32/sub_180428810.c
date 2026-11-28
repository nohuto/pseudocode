/*
 * XREFs of sub_180428810 @ 0x180428810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

char __fastcall sub_180428810(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  char v4; // bl

  v4 = 1;
  if ( sub_180055870(*(unsigned __int16 **)a3, a2, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    return 0;
  }
  return v4;
}
