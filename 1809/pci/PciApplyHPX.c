/*
 * XREFs of PciApplyHPX @ 0x1C00060CC
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C0005BB8 (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C0018B5C (ExpressApplyHPXSettings.c)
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
  v3 = *(_BYTE **)(a1 + 80);
  if ( (v3[680] & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 56) && (v3[700] & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 136));
    }
    else if ( (!*(_BYTE *)(a1 + 50) || (v3[700] & 2) == 0) && (v3[700] & 1) != 0 )
    {
      v5 = *(_WORD *)(a1 + 1016);
      *(_BYTE *)(a1 + 1018) = v3[701];
      v6 = v5 & 0xFFBF;
      v7 = v5 | 0x40;
      *(_BYTE *)(a1 + 1019) = v3[702];
      if ( !v3[704] )
        v7 = v6;
      *(_WORD *)(a1 + 1016) = v7;
      v8 = v7 & 0xFEFF;
      v9 = v7 | 0x100;
      if ( !v3[703] )
        v9 = v8;
      *(_WORD *)(a1 + 1016) = v9;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 1uLL);
      return 0;
    }
  }
  return v2;
}
