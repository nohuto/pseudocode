/*
 * XREFs of PciKsrIsSameDevice @ 0x1C001F534
 * Callers:
 *     PciType1_GetResources @ 0x1C0004D50 (PciType1_GetResources.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0009B00 (PciSetHardwarePowerStatePreamble.c)
 *     PciKsrGetValidData @ 0x1C000A2B8 (PciKsrGetValidData.c)
 *     PciType0_GetResources @ 0x1C000AC10 (PciType0_GetResources.c)
 *     PciKsrInvalidateData @ 0x1C001F4D8 (PciKsrInvalidateData.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 */

char __fastcall PciKsrIsSameDevice(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 28) || a2[1] != *(_DWORD *)(a1 + 32) )
    return 0;
  v2 = 1;
  if ( PciKsrRevision != 1 )
  {
    if ( PciKsrRevision == 2 )
      return PciIsSameDevice(a1, (__int64)(a2 + 3));
    else
      return 0;
  }
  return v2;
}
