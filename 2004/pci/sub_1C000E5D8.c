/*
 * XREFs of sub_1C000E5D8 @ 0x1C000E5D8
 * Callers:
 *     sub_1C000E45C @ 0x1C000E45C (sub_1C000E45C.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C001D6BC @ 0x1C001D6BC (sub_1C001D6BC.c)
 */

__int64 __fastcall sub_1C000E5D8(__int64 a1)
{
  unsigned int v2; // ecx
  _BYTE *v3; // r9
  __int16 v5; // dx
  __int16 v6; // cx
  __int16 v7; // dx
  __int16 v8; // cx
  __int16 v9; // dx

  v2 = -1073741275;
  v3 = *(_BYTE **)(a1 + 144);
  if ( (v3[728] & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 60) && (v3[752] & 4) != 0 )
    {
      return (unsigned int)sub_1C001D6BC(*(_QWORD *)(a1 + 200));
    }
    else if ( (!*(_BYTE *)(a1 + 54) || (v3[752] & 2) == 0) && (v3[752] & 1) != 0 )
    {
      v5 = *(_WORD *)(a1 + 1080);
      *(_BYTE *)(a1 + 1082) = v3[753];
      v6 = v5 & 0xFFBF;
      v7 = v5 | 0x40;
      *(_BYTE *)(a1 + 1083) = v3[754];
      if ( !v3[756] )
        v7 = v6;
      *(_WORD *)(a1 + 1080) = v7;
      v8 = v7 & 0xFEFF;
      v9 = v7 | 0x100;
      if ( !v3[755] )
        v9 = v8;
      *(_WORD *)(a1 + 1080) = v9;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 1uLL);
      return 0;
    }
  }
  return v2;
}
