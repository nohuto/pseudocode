/*
 * XREFs of PciKsrGetValidData @ 0x1C000A2B8
 * Callers:
 *     PciBuildCurrentResourceList @ 0x1C003C700 (PciBuildCurrentResourceList.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciPopulateBarRequirements @ 0x1C0042790 (PciPopulateBarRequirements.c)
 * Callees:
 *     PciKsrIsSameDevice @ 0x1C001F534 (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrGetValidData(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v3; // rbx
  int v4; // r9d
  _DWORD *v5; // r10
  _QWORD *v6; // r11

  v1 = 0;
  if ( !PciKsrDataCount )
    return 0;
  while ( 1 )
  {
    v3 = 712LL * v1;
    if ( (unsigned __int8)PciKsrIsSameDevice(a1, v3 + PciKsrData) )
    {
      if ( (*(_BYTE *)(v3 + PciKsrData + 10) & 1) == 0 )
        break;
    }
    v1 = v4 + 1;
    if ( v1 >= PciKsrDataCount )
      return 0;
  }
  if ( v6 )
    *v6 = v3 + PciKsrData;
  if ( v5 )
    *v5 = PciKsrRevision;
  return 1;
}
