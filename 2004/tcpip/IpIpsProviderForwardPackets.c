/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C016E7C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0136540 (WPP_SF_S.c)
 *     IppAllocateIpsPacketChain @ 0x1C016F8EC (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C01708CC (IppInjectIpsPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0171C60 (IppIpsProviderDropPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bp
  PDEVICE_OBJECT *result; // rax
  __int64 IpsPacketChain; // rax
  __int64 v11; // rcx
  char v12; // dl
  int v13; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v13 = a4;
    LOBYTE(a4) = 1;
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, a4, v13, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 44) = 0;
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_DWORD *)(IpsPacketChain + 40) = 1;
      v11 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
      v12 = (v5 | *(_BYTE *)(v11 + 44)) & 1;
      *(_BYTE *)(IpsPacketChain + 44) = v12;
      *(_BYTE *)(IpsPacketChain + 44) = v12 | v5 & 4 | (v5 | *(_BYTE *)(v11 + 44)) & 2;
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_S(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0x31u,
                                   (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
                                   (const wchar_t *)(a1 + 28));
      }
    }
    else
    {
      return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 271LL);
    }
  }
  return result;
}
