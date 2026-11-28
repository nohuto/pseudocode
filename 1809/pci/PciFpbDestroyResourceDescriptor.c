/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x1C005AF90
 * Callers:
 *     PciFpbFdoDestroyNode @ 0x1C005A114 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x1C005A4AC (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005B010 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C005B698 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C005BAB4 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x1C005BF68 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(*a1 - 2);
  if ( (unsigned int)result <= 1 )
    return PciFpbDestroyMemoryRangeList(a1 + 2);
  return result;
}
