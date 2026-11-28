/*
 * XREFs of PciDisableInterrupts @ 0x1C0009D60
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047ED0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C0059A30 (PciDevice_Stop.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x1C0009DC8 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000D438 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[49] )
  {
    PciReadDeviceConfig((__int64)a1, &v3, 4u, 2u);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig((__int64)a1, (__int64)&v3, 4u, 2);
  }
  if ( a1[57] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[56] )
    return PciMaskMsiInterrupt(a1);
  return result;
}
