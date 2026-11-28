/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C00628EC
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C0061A48 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x1C0061E24 (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C0062AFC (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C00631A8 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C00635E4 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C0063AAC (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(*a1 - 2);
  if ( (unsigned int)result <= 1 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
