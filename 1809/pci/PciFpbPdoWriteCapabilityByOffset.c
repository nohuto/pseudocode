/*
 * XREFs of PciFpbPdoWriteCapabilityByOffset @ 0x1C0019A20
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 */

__int64 __fastcall PciFpbPdoWriteCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, const void *a4)
{
  memmove((char *)a1 + a2 + 16, a4, a3);
  return PciWriteDeviceConfig(*a1, (__int64)a4, a2 + *(unsigned __int8 *)(*a1 + 57), a3);
}
