/*
 * XREFs of sub_18004C2DC @ 0x18004C2DC
 * Callers:
 *     sub_180049EB0 @ 0x180049EB0 (sub_180049EB0.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004C2DC(_DWORD *a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // edx
  unsigned int v3; // r10d
  _WORD *v4; // r9
  unsigned int v5; // r8d
  unsigned int v6; // r11d

  if ( *a1 != -558899537 )
    return 0;
  if ( a1[2] != 48 )
    return 0;
  v1 = a1[1];
  if ( v1 < 0x30 )
    return 0;
  v2 = 1;
  if ( a1[9] )
  {
    if ( a1[9] != 48 )
      return 0;
    if ( v1 <= 0x30 )
      return 0;
    v3 = v1 - 48;
    v4 = a1 + 12;
    v5 = 2;
    if ( v3 < 2 )
      return 0;
    do
    {
      if ( *v4 < 2u )
        break;
      v6 = (unsigned __int16)*v4;
      if ( v6 > v3 - v5 )
        break;
      v5 += v6;
      v4 = (_WORD *)((char *)v4 + (unsigned __int16)*v4);
    }
    while ( v5 <= v3 );
    if ( v5 > v3 || *v4 )
      return 0;
  }
  return v2;
}
