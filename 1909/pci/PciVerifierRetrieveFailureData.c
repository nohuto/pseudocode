/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C000B578
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciBusInterface_SetBusData @ 0x1C000B050 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000B0D0 (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C0016740 (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C0016858 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00177A8 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002139C (PciVerifierEnsureTreeConsistancy.c)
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
