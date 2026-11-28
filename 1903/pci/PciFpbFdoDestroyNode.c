/*
 * XREFs of PciFpbFdoDestroyNode @ 0x1C005BE58
 * Callers:
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 * Callees:
 *     PciFpbFdopRemoveNodeFromTree @ 0x1C005C0E0 (PciFpbFdopRemoveNodeFromTree.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C005CCA0 (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbFdoDestroyNode(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 192);
  if ( (result & 1) != 0 )
  {
    *(_DWORD *)(a1 + 192) = result & 0xFFFFFFFE;
    PciFpbFdopRemoveNodeFromTree();
    result = *(unsigned int *)(a1 + 192);
    if ( (result & 2) != 0 )
      return PciFpbDestroyResourceDescriptor(a1 + 88);
  }
  return result;
}
