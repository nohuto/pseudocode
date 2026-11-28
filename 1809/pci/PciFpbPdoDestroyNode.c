/*
 * XREFs of PciFpbPdoDestroyNode @ 0x1C005A4AC
 * Callers:
 *     PciDestroyDevice @ 0x1C0001A00 (PciDestroyDevice.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x1C005AF90 (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbPdoDestroyNode(__int64 a1)
{
  *(_DWORD *)(a1 + 52) &= ~1u;
  PciFpbDestroyResourceDescriptor(a1 + 64);
  PciFpbDestroyResourceDescriptor(a1 + 120);
  return PciFpbDestroyResourceDescriptor(a1 + 176);
}
