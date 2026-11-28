/*
 * XREFs of PciApplyHPX @ 0x1C00022A0
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C000214C (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C0019324 (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  unsigned int v2; // ecx
  _BYTE *v3; // r9
  __int16 v5; // dx
  __int16 v6; // cx
  __int16 v7; // dx
  __int16 v8; // cx
  __int16 v9; // dx

  v2 = -1073741275;
  v3 = *(_BYTE **)(a1 + 128);
  if ( (v3[728] & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 60) && (v3[752] & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 184));
    }
    else if ( (!*(_BYTE *)(a1 + 54) || (v3[752] & 2) == 0) && (v3[752] & 1) != 0 )
    {
      v5 = *(_WORD *)(a1 + 1064);
      *(_BYTE *)(a1 + 1066) = v3[753];
      v6 = v5 & 0xFFBF;
      v7 = v5 | 0x40;
      *(_BYTE *)(a1 + 1067) = v3[754];
      if ( !v3[756] )
        v7 = v6;
      *(_WORD *)(a1 + 1064) = v7;
      v8 = v7 & 0xFEFF;
      v9 = v7 | 0x100;
      if ( !v3[755] )
        v9 = v8;
      *(_WORD *)(a1 + 1064) = v9;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 1uLL);
      return 0;
    }
  }
  return v2;
}
