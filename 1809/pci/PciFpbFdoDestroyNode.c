/*
 * XREFs of PciFpbFdoDestroyNode @ 0x1C005A114
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 * Callees:
 *     PciFpbFdopRemoveNodeFromTree @ 0x1C005A3C8 (PciFpbFdopRemoveNodeFromTree.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C005AF90 (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbFdoDestroyNode(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 200) &= ~1u;
  PciFpbFdopRemoveNodeFromTree();
  result = *(unsigned int *)(a1 + 200);
  if ( (result & 2) != 0 )
    return PciFpbDestroyResourceDescriptor(a1 + 88);
  return result;
}
