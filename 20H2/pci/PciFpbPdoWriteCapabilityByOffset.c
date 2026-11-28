/*
 * XREFs of PciFpbPdoWriteCapabilityByOffset @ 0x1C001F5F0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     memmove @ 0x1C0012E00 (memmove.c)
 */

__int64 __fastcall PciFpbPdoWriteCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, void *a4)
{
  memmove((char *)a1 + a2 + 16, a4, a3);
  return PciWriteDeviceConfig(*a1, (unsigned __int8 *)a4, a2 + *(unsigned __int8 *)(*a1 + 61), a3);
}
