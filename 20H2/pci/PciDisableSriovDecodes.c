/*
 * XREFs of PciDisableSriovDecodes @ 0x1C0027518
 * Callers:
 *     PciDisconnectDevice @ 0x1C00043B0 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDisableSriovDecodes(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v3 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v3, *(unsigned __int16 *)(v1 + 376) + 8, 2u);
  v3 &= ~8u;
  return PciWriteDeviceConfig(
           *(_QWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int16 *)(v1 + 376) + 8,
           2u);
}
