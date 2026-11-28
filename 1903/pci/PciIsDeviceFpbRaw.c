/*
 * XREFs of PciIsDeviceFpbRaw @ 0x1C0007ED8
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B110 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0007FD0 (PciFindCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceFpbRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a4) = 21;
  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, a4) != 0;
}
