/*
 * XREFs of PciFpbpConfigureDeviceBusNumbers @ 0x1C005D8F8
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005C960 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C005D788 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbPdoSetResourceDescriptor @ 0x1C001A1F0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1C005DAF4 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

__int64 __fastcall PciFpbpConfigureDeviceBusNumbers(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 1384) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 1604);
    *(_BYTE *)(a2 + 1072) = a3;
    *(_BYTE *)(a2 + 1073) = a4;
    if ( (v7 & 1) != 0 )
      PciFpbPdoSetResourceDescriptor(a2 + 1552, 1, a3, a4, 1);
    return PciFpbpSetBusNumberDecodeUpstream(a1, a3, a4);
  }
  return result;
}
