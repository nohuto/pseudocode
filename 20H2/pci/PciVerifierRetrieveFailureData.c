/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C00111B0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000C790 (PciExternalWriteDeviceConfig.c)
 *     PciBusInterface_SetBusData @ 0x1C000CC20 (PciBusInterface_SetBusData.c)
 *     PciReadDeviceSpace @ 0x1C001B4C4 (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C001B5E0 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001C4E8 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027C28 (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  int v1; // edx
  _DWORD *result; // rax

  v1 = 0;
  for ( result = &PciVerifierFailureTable; *result != a1; result += 6 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return result;
}
