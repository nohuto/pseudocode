/*
 * XREFs of PciApplyHPX @ 0x1C0003670
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C0003568 (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x1C0017C00 (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  _BYTE *v1; // r8
  unsigned int v2; // r9d
  __int16 v4; // ax
  __int16 v5; // ax
  __int16 v6; // ax

  v1 = *(_BYTE **)(a1 + 80);
  v2 = -1073741275;
  if ( (v1[656] & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 56) && (v1[672] & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 136), v1 + 672, v1, 3221226021LL);
    }
    else if ( (!*(_BYTE *)(a1 + 50) || (v1[672] & 2) == 0) && (v1[672] & 1) != 0 )
    {
      *(_BYTE *)(a1 + 1018) = v1[673];
      *(_BYTE *)(a1 + 1019) = v1[674];
      v4 = *(_WORD *)(a1 + 1016);
      if ( v1[676] )
        v5 = v4 | 0x40;
      else
        v5 = v4 & 0xFFBF;
      *(_WORD *)(a1 + 1016) = v5;
      if ( v1[675] )
        v6 = v5 | 0x100;
      else
        v6 = v5 & 0xFEFF;
      *(_WORD *)(a1 + 1016) = v6;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 1uLL);
      return 0;
    }
  }
  return v2;
}
