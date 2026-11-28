/*
 * XREFs of PciVirtualization_EnableVirtualization @ 0x1C0061EC0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciDevice_Delay @ 0x1C000D574 (PciDevice_Delay.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0061CA0 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciVirtualization_EnableVirtualization(__int64 a1, unsigned __int16 a2, char a3, char a4, char a5)
{
  __int64 v5; // rsi
  char v11; // bp
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 184);
  v14 = 0;
  if ( (*(_DWORD *)(a1 + 1384) & 0x8000000) != 0 )
    return 3221225858LL;
  v11 = a5;
  if ( *(_BYTE *)(v5 + 263) == a5 )
    return 3221225860LL;
  if ( a5 )
  {
    if ( !a2 || a2 > *(_WORD *)(v5 + 258) )
      return 3221225485LL;
    v12 = *(_QWORD *)(v5 + 8);
    v13 = *(unsigned __int16 *)(v5 + 250) + 16;
    *(_WORD *)(v5 + 260) = a2;
    PciWriteDeviceConfig(v12, v5 + 260, v13, 2);
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (void *)(v5 + 252), *(unsigned __int16 *)(v5 + 250) + 20, 2u);
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (void *)(v5 + 254), *(unsigned __int16 *)(v5 + 250) + 22, 2u);
    if ( (*(unsigned __int16 *)(v5 + 252) + *(unsigned __int16 *)(v5 + 254) * (a2 - 1)) / 256 > *(unsigned __int8 *)(*(_QWORD *)(a1 + 128) + 352LL) )
      return 3221225626LL;
  }
  PciVirtualizationConfigureAcs(a1, PciAcsBitsForIov, 0);
  PciReadDeviceConfig(*(_QWORD *)(v5 + 8), &v14, *(unsigned __int16 *)(v5 + 250) + 8, 2u);
  v14 = (a4 != 0 ? 4 : 0) | (a3 != 0 ? 2 : 0) | v14 & 0xFFF8 | (v11 != 0);
  PciWriteDeviceConfig(*(_QWORD *)(v5 + 8), (__int64)&v14, *(unsigned __int16 *)(v5 + 250) + 8, 2);
  if ( v11 )
    PciDevice_Delay(a1, 4u);
  *(_BYTE *)(v5 + 263) = v11;
  return 0LL;
}
