/*
 * XREFs of IppReceivePacketForPromiscuousListener @ 0x1C0181F20
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0182004 (IppUpdateMinimumReceivedHopCount.c)
 *     IppParseHeaderIntoPacket @ 0x1C0186D68 (IppParseHeaderIntoPacket.c)
 */

__int64 __fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 ClonePacket; // rax
  __int64 v7; // rbx
  __int64 result; // rax
  _DWORD *v9; // rcx

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  ClonePacket = IppCreateClonePacket(a1, v5);
  v7 = ClonePacket;
  if ( ClonePacket )
  {
    IppParseHeaderIntoPacket(v5, ClonePacket);
    v9 = *(_DWORD **)(v7 + 208);
    if ( *v9 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v9);
    }
    else if ( *v9 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v9);
    }
    *(_BYTE *)(v7 + 176) |= 4u;
    *(_QWORD *)(v7 + 208) = a2;
    IppUpdateMinimumReceivedHopCount(v5, *(_QWORD *)(a2 + 8), v7);
    result = *(_QWORD *)(a3 + 8);
    *(_QWORD *)result = v7;
    *(_QWORD *)(a3 + 8) = v7;
  }
  else
  {
    IppDereferenceLocalAddress(a2);
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x10u,
                 (__int64)&WPP_3cfe42ee7d0f35af332b751616e60f62_Traceguids);
    }
  }
  return result;
}
