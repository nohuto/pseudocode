/*
 * XREFs of PciMaskMsiInterrupt @ 0x1C0009DC8
 * Callers:
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // r8d
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 56) + 2;
  memset(v5, 0, 24);
  PciReadDeviceConfig(a1, &v5[1], v1, 2u);
  v3 = *(unsigned __int8 *)(a1 + 56) + 2;
  v5[1] &= ~1u;
  return PciWriteDeviceConfig(a1, (__int64)&v5[1], v3, 2);
}
