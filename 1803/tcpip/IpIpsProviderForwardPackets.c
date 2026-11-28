/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C0164180
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsProviderDropPackets @ 0x1C0163EA0 (IpIpsProviderDropPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C0164A90 (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 */

char __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bp
  char result; // al
  __int64 IpsPacketChain; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  char v14; // dl
  int v15; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v15 = a4;
    LOBYTE(a4) = 1;
    return IppInjectIpsPackets(a1, a2, a3, a4, v15, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v12 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 40) = 0;
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      v13 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
      v14 = (v5 | *(_BYTE *)(v13 + 40)) & 1;
      *(_BYTE *)(IpsPacketChain + 40) = v14;
      result = v14 | v5 & 4 | (v5 | *(_BYTE *)(v13 + 40)) & 2;
      *(_BYTE *)(v12 + 40) = result;
    }
    else
    {
      return IpIpsProviderDropPackets(a1, a2, a3, v11);
    }
  }
  return result;
}
