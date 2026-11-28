/*
 * XREFs of IppReceivePacketForPromiscuousListener @ 0x1C00C2AD0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppCreateClonePacket @ 0x1C006BAEC (IppCreateClonePacket.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C00C2B7C (IppUpdateMinimumReceivedHopCount.c)
 *     IppParseHeaderIntoPacket @ 0x1C00C2BAC (IppParseHeaderIntoPacket.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 */

PDEVICE_OBJECT *__fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 ClonePacket; // rax
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  PDEVICE_OBJECT *result; // rax

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  ClonePacket = IppCreateClonePacket(a1, v5);
  v7 = ClonePacket;
  if ( ClonePacket )
  {
    IppParseHeaderIntoPacket(v5, ClonePacket);
    v8 = *(_DWORD **)(v7 + 208);
    if ( *v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *v8 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v8);
    }
    *(_BYTE *)(v7 + 176) |= 4u;
    *(_QWORD *)(v7 + 208) = a2;
    IppUpdateMinimumReceivedHopCount(v5, *(_QWORD *)(a2 + 8), v7);
    result = *(PDEVICE_OBJECT **)(a3 + 8);
    *result = (PDEVICE_OBJECT)v7;
    *(_QWORD *)(a3 + 8) = v7;
  }
  else
  {
    IppDereferenceLocalAddress(a2);
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( ((unsigned __int8)result & 0x40) != 0 )
        return (PDEVICE_OBJECT *)WPP_SF_(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   10LL,
                                   &WPP_6cd91ca599ce3e5561e938031457fd3b_Traceguids);
    }
  }
  return result;
}
