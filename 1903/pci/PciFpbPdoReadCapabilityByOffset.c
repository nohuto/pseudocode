/*
 * XREFs of PciFpbPdoReadCapabilityByOffset @ 0x1C001A180
 * Callers:
 *     PciFpbPdopWriteDescriptor @ 0x1C001A930 (PciFpbPdopWriteDescriptor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 */

void *__fastcall PciFpbPdoReadCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, void *a4)
{
  __int64 v7; // rdi

  v7 = a2;
  PciReadDeviceConfig(*a1, a4, a2 + *(unsigned __int8 *)(*a1 + 61), a3);
  return memmove((char *)a1 + v7 + 16, a4, a3);
}
