/*
 * XREFs of PciFpbpConfigureDeviceBusNumbers @ 0x1C006356C
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C00625B4 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00633F8 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbPdoSetResourceDescriptor @ 0x1C001E400 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1C006376C (PciFpbpSetBusNumberDecodeUpstream.c)
 */

__int64 __fastcall PciFpbpConfigureDeviceBusNumbers(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 1400) & 2) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 1628);
    *(_BYTE *)(a2 + 1088) = a3;
    *(_BYTE *)(a2 + 1089) = a4;
    if ( (v7 & 1) != 0 )
      PciFpbPdoSetResourceDescriptor(a2 + 1576, 1, a3, a4, 1);
    return PciFpbpSetBusNumberDecodeUpstream(a1, a3, a4);
  }
  return result;
}
