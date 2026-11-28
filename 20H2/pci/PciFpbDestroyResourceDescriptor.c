/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C0064EDC
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C0064038 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x1C0064414 (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C00650EC (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0065798 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0065BD4 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C006609C (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(*a1 - 2);
  if ( (unsigned int)result <= 1 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
