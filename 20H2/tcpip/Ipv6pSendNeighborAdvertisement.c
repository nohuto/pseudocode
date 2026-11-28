/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C0099BD0
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019BF6C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C002C63C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppSendDirect @ 0x1C007A15C (IppSendDirect.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0094940 (IppFindBestSourceAddressOnInterface.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 v5; // rbx
  int v7; // ebp
  int v9; // esi
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v11; // al
  const IN6_ADDR *v12; // r12
  unsigned __int8 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // r8

  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a4 + 24);
  v9 = *(_DWORD *)(*(_QWORD *)(v5 + 48) + 36LL) & 0x210;
  if ( v7 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), a3, 0LL);
    if ( !BestSourceAddressOnInterface )
      return;
  }
  v11 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v12 = &in6addr_allnodesonlink;
  if ( !v11 )
    v12 = a3;
  v13 = (v11 == 0 ? 0x40 : 0) | (8 * (*(_BYTE *)(v5 + 408) & 0xF0));
  if ( v7 == 2 )
  {
    if ( v9 == 16 )
      goto LABEL_8;
LABEL_16:
    v14 = *(_QWORD *)(v5 + 48);
    v15 = 0LL;
    goto LABEL_9;
  }
  if ( v9 != 16 )
    goto LABEL_16;
  v13 |= 0x20u;
LABEL_8:
  v14 = *(_QWORD *)(v5 + 48);
  v15 = v14 + 324;
LABEL_9:
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(v5 + 130),
              *(unsigned __int8 *)(v14 + 10),
              **(_QWORD **)(a4 + 16),
              v15,
              (v13 & 0x40) != 0,
              v13 >> 7,
              (v13 & 0x20) != 0) < 0 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"NA packet (IPNG)");
  }
  else
  {
    IppSendDirect((KSPIN_LOCK *)v5, a1, 0LL, BestSourceAddressOnInterface, (__int64)v12, 0x3Au, 0LL, 0LL, 0LL);
    ++dword_1C01FA370;
    ++dword_1C01FA598;
  }
  if ( v7 == 2 )
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
}
