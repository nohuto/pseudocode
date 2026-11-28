/*
 * XREFs of PciSriovBusNumbersRaw @ 0x1C00104A0
 * Callers:
 *     PciPreScanSubtree @ 0x1C00448C0 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C00070A0 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C000EBC0 (PciWriteConfigRaw.c)
 */

char __fastcall PciSriovBusNumbersRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int16 v8; // ax
  unsigned int v9; // esi
  KIRQL v11; // [rsp+20h] [rbp-30h]
  unsigned int v12; // [rsp+28h] [rbp-28h]
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v14[4]; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned __int8 v15[4]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 v16[4]; // [rsp+3Ch] [rbp-14h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF

  *(_WORD *)v16 = 0;
  *(_WORD *)v13 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  v17 = 0;
  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 16, v11, v12) )
    goto LABEL_2;
  v9 = 256;
  while ( v9 - 256 <= 0xEFC && (v9 & 3) == 0 )
  {
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v17, v9, 4);
    if ( (_WORD)v17 == 0xFFFF )
      goto LABEL_2;
    if ( (_WORD)v17 == 16 )
      goto LABEL_11;
    v9 = HIWORD(v17) >> 4;
    if ( !v9 )
      goto LABEL_2;
  }
  v9 = 0;
LABEL_11:
  if ( v9 )
  {
    if ( a4 )
    {
      PciReadConfigRaw(a1, a2, a3, v13, v9 + 8, 2);
      *(_WORD *)v13 |= 0x10u;
      PciWriteConfigRaw(a1, a2, a3, v13, v9 + 8, 2u);
    }
    PciReadConfigRaw(a1, a2, a3, v16, v9 + 20, 2);
    PciReadConfigRaw(a1, a2, a3, v14, v9 + 14, 2);
    PciReadConfigRaw(a1, a2, a3, v15, v9 + 22, 2);
    return (unsigned __int16)(*(_WORD *)v16 + *(_WORD *)v15 * (*(_WORD *)v14 - 1)) >> 8;
  }
  else
  {
LABEL_2:
    LOBYTE(v8) = 0;
  }
  return v8;
}
