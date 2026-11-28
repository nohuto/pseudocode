/*
 * XREFs of PciIsDeviceFpbRaw @ 0x1C0006F6C
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0046580 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0007DB0 (PciFindCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceFpbRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a4) = 21;
  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, a4) != 0;
}
