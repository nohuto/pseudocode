/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C00093EC
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciBusInterface_SetBusData @ 0x1C00090A0 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C0009120 (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C001641C (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C0016534 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0017298 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00208F8 (PciVerifierEnsureTreeConsistancy.c)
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
