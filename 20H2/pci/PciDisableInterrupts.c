/*
 * XREFs of PciDisableInterrupts @ 0x1C0004048
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CB0 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x1C00105C0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0055B10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00616A0 (PciDevice_Stop.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x1C000C728 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011228 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[49] )
  {
    PciReadDeviceConfig(a1, &v3, 4LL, 2LL);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig(a1, &v3, 4LL, 2LL);
  }
  if ( a1[57] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[56] )
    return PciMaskMsiInterrupt(a1);
  return result;
}
