/*
 * XREFs of USB2LIB_GetCMASK @ 0x1C0021C94
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C79C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Rebalance @ 0x1C0021138 (USBPORT_Rebalance.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C0021264 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     ConvertBtoHFrame @ 0x1C0021CEC (ConvertBtoHFrame.c)
 */

char __fastcall USB2LIB_GetCMASK(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // ecx
  int v4; // r10d
  __int64 v5; // r11
  unsigned __int8 v6; // r8
  int v7; // ecx
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(unsigned int *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 24) & 0x60) == 0x40 )
    return 0;
  if ( (v1 & 0xF) == 2 )
  {
    ConvertBtoHFrame(HIWORD(*(_DWORD *)(a1 + 44)), (unsigned int)(*(int *)(a1 + 44) >> 24), &v9, &v8);
    return byte_1C0045EA8[v8];
  }
  else
  {
    if ( (v1 & 0x10) != 0 )
      return 0;
    v3 = *(_DWORD *)(a1 + 44);
    LOBYTE(v1) = HIBYTE(v3);
    ConvertBtoHFrame(HIWORD(v3), v1, &v9, &v8);
    v6 = v8 + 2;
    v7 = (*(_DWORD *)(v5 + 48) >> 4) & 0xF;
    while ( v6 < 8u )
    {
      v4 = (unsigned __int8)v4 | (1 << v6);
      if ( !--v7 )
        return v4;
      ++v6;
    }
    for ( ; v7; --v7 )
      LOBYTE(v4) = v4 | (1 << (v6 - 8));
    return v4;
  }
}
