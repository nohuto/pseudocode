/*
 * XREFs of PciKsrGetValidData @ 0x1C0007410
 * Callers:
 *     PciType1_GetResources @ 0x1C000BCF0 (PciType1_GetResources.c)
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 *     PciBuildCurrentResourceList @ 0x1C0042320 (PciBuildCurrentResourceList.c)
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 *     PciPopulateBarRequirements @ 0x1C0047DC0 (PciPopulateBarRequirements.c)
 * Callees:
 *     PciKsrIsSameDevice @ 0x1C0024224 (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrGetValidData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v6; // rbx
  int v7; // r9d
  _DWORD *v8; // r10
  _QWORD *v9; // r11

  v3 = 0LL;
  if ( !PciKsrDataCount )
    return 0;
  while ( 1 )
  {
    v6 = 736LL * (unsigned int)v3;
    if ( (unsigned __int8)PciKsrIsSameDevice(a1, v6 + PciKsrData, a3, v3) )
    {
      if ( (*(_BYTE *)(v6 + PciKsrData + 10) & 1) == 0 )
        break;
    }
    v3 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v3 >= PciKsrDataCount )
      return 0;
  }
  if ( v9 )
    *v9 = v6 + PciKsrData;
  if ( v8 )
    *v8 = PciKsrRevision;
  return 1;
}
