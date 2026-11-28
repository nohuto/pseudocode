/*
 * XREFs of PciDisableInterrupts @ 0x1C000274C
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 * Callees:
 *     PciMaskMsiInterrupt @ 0x1C00027C0 (PciMaskMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B1B8 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[45] )
  {
    PciReadDeviceConfig(a1, &v3, 4LL, 2LL);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig(a1, &v3, 4LL, 2LL);
  }
  if ( a1[53] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[52] )
    return PciMaskMsiInterrupt(a1);
  return result;
}
