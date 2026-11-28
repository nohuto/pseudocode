/*
 * XREFs of IpIpsProviderL2ForwardPackets @ 0x1C016E8F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0136540 (WPP_SF_S.c)
 *     IppAllocateIpsPacketChain @ 0x1C016F8EC (IppAllocateIpsPacketChain.c)
 *     IppIpsProviderDropPackets @ 0x1C0171C60 (IppIpsProviderDropPackets.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderL2ForwardPackets(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, int a6)
{
  __int64 IpsPacketChain; // rax
  PDEVICE_OBJECT *result; // rax

  IpsPacketChain = IppAllocateIpsPacketChain(a2);
  if ( !IpsPacketChain )
    return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 271LL);
  *(_BYTE *)IpsPacketChain = 0;
  *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(IpsPacketChain + 32) = a5;
  *(_DWORD *)(IpsPacketChain + 36) = a6;
  *(_BYTE *)(IpsPacketChain + 44) = 0;
  *(_QWORD *)(IpsPacketChain + 24) = a1;
  *(_DWORD *)(IpsPacketChain + 40) = 2;
  *(_BYTE *)(IpsPacketChain + 44) = a4 & 4 | ~((2 * ((a4 & 2) == 0)) & ~*(_BYTE *)(*(_QWORD *)(a2 + 24)
                                                                                 + 48LL * *(unsigned __int16 *)(a2 + 32)
                                                                                 + 44)) & 2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x32u,
                               (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
