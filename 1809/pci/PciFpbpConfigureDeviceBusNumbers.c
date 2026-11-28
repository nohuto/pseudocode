/*
 * XREFs of PciFpbpConfigureDeviceBusNumbers @ 0x1C005BA3C
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005AC7C (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C005B8CC (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbPdoSetResourceDescriptor @ 0x1C00199C0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1C005BC38 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

__int64 __fastcall PciFpbpConfigureDeviceBusNumbers(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 1336) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 1548);
    *(_BYTE *)(a2 + 1024) = a3;
    *(_BYTE *)(a2 + 1025) = a4;
    if ( (v7 & 1) != 0 )
      PciFpbPdoSetResourceDescriptor(a2 + 1496, 1, a3, a4, 1);
    return PciFpbpSetBusNumberDecodeUpstream(a1, a3, a4);
  }
  return result;
}
