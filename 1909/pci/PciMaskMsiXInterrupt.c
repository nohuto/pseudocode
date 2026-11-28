/*
 * XREFs of PciMaskMsiXInterrupt @ 0x1C000D438
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0003780 (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciMaskMsiXInterrupt(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // r8d
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 57) + 2;
  v5 = 0LL;
  v6 = 0;
  PciReadDeviceConfig(a1, (char *)&v5 + 2, v1, 2u);
  v3 = *(unsigned __int8 *)(a1 + 57) + 2;
  WORD1(v5) &= ~0x8000u;
  return PciWriteDeviceConfig(a1, (__int64)&v5 + 2, v3, 2);
}
