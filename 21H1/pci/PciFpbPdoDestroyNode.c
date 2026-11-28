/*
 * XREFs of PciFpbPdoDestroyNode @ 0x1C0061E24
 * Callers:
 *     PciDestroyDevice @ 0x1C0001B60 (PciDestroyDevice.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x1C00628EC (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbPdoDestroyNode(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 52);
  if ( (result & 1) != 0 )
  {
    *(_DWORD *)(a1 + 52) = result & 0xFFFFFFFE;
    PciFpbDestroyResourceDescriptor(a1 + 64);
    PciFpbDestroyResourceDescriptor(a1 + 120);
    return PciFpbDestroyResourceDescriptor(a1 + 176);
  }
  return result;
}
