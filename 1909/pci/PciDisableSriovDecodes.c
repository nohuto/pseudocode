/*
 * XREFs of PciDisableSriovDecodes @ 0x1C0020C94
 * Callers:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDisableSriovDecodes(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 184);
  v3 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), &v3, *(unsigned __int16 *)(v1 + 250) + 8, 2u);
  v3 &= ~8u;
  return PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (__int64)&v3, (unsigned int)*(unsigned __int16 *)(v1 + 250) + 8, 2);
}
