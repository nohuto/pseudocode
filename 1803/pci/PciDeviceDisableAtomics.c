/*
 * XREFs of PciDeviceDisableAtomics @ 0x1C0012508
 * Callers:
 *     PciDevice_Stop @ 0x1C0052070 (PciDevice_Stop.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceDisableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  PciReadDeviceConfig(v1, &v3, *(unsigned __int8 *)(v1 + 56) + 40, 2u);
  v3 &= ~0x40u;
  PciWriteDeviceConfig(v1, (__int64)&v3, *(unsigned __int8 *)(v1 + 56) + 40, 2);
  return 0LL;
}
