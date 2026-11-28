/*
 * XREFs of PciSriovBusNumbersRaw @ 0x1C0007CC0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007BA0 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007DB0 (PciFindCapOffsetRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciWriteConfigRaw @ 0x1C0016970 (PciWriteConfigRaw.c)
 */

char __fastcall PciSriovBusNumbersRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rbx
  char v5; // di
  ULONG_PTR v6; // r14
  __int16 v8; // ax
  unsigned int v9; // esi
  _WORD v11[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v12; // [rsp+44h] [rbp-1Ch] BYREF
  _WORD v13[2]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v14; // [rsp+4Ch] [rbp-14h] BYREF
  __int16 v15; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int16 v16; // [rsp+52h] [rbp-Eh]

  v4 = (unsigned int)a3;
  v5 = a4;
  v6 = (unsigned int)a2;
  v14 = 0;
  v12 = 0;
  v13[0] = 0;
  LOBYTE(a4) = 16;
  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, a4) )
    goto LABEL_2;
  v9 = 256;
  while ( v9 - 256 <= 0xEFC && (v9 & 3) == 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(a1 + 32))(
           *(_QWORD *)(a1 + 8),
           (unsigned int)v6,
           (unsigned int)v4,
           &v15,
           v9,
           4) != 4 )
      KeBugCheckEx(0xC0u, v6, v4, v9, 1uLL);
    if ( v15 == -1 )
      goto LABEL_2;
    if ( v15 == 16 )
      goto LABEL_13;
    v9 = v16 >> 4;
    if ( v16 < 0x10u )
      goto LABEL_2;
  }
  v9 = 0;
LABEL_13:
  if ( v9 )
  {
    if ( v5 )
    {
      PciReadConfigRaw(a1, v6, v4, (__int64)v11, v9 + 8, 2);
      v11[0] |= 0x10u;
      PciWriteConfigRaw(a1, (unsigned int)v6, (unsigned int)v4, v11, v9 + 8, 2);
    }
    PciReadConfigRaw(a1, v6, v4, (__int64)&v14, v9 + 20, 2);
    PciReadConfigRaw(a1, v6, v4, (__int64)&v12, v9 + 14, 2);
    PciReadConfigRaw(a1, v6, v4, (__int64)v13, v9 + 22, 2);
    return (unsigned __int16)(v14 + v13[0] * (v12 - 1)) >> 8;
  }
  else
  {
LABEL_2:
    LOBYTE(v8) = 0;
  }
  return v8;
}
