/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C002C974
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C002AEE0 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C002C8B4 (UdpDiscardDatagrams.c)
 *     TcpValidateReceive @ 0x1C00542C0 (TcpValidateReceive.c)
 *     UdpBeginDelivery @ 0x1C011E5F8 (UdpBeginDelivery.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     WfpInTransportShimV4Discard @ 0x1C00295EC (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C002CC1C (WfpInTransportShimV6Discard.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C00F176C (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 */

void __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        int a7)
{
  int v10; // edi
  __int16 v11; // r11
  unsigned int v12; // r14d
  __int64 v13; // rcx
  int v14; // r9d
  __int128 *v15; // r8
  __int16 v16; // cx
  __int16 v17; // r11
  __int16 v18; // cx
  UCHAR v19; // al
  int v20; // r8d
  _BYTE v21[128]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v22[128]; // [rsp+E0h] [rbp-B8h] BYREF

  v10 = a1;
  v11 = 23;
  v12 = *(_DWORD *)(a5 + 48) - a6;
  if ( (byte_1C0208D86 & 2) != 0 )
  {
    memset(v22, 0, sizeof(v22));
    memset(v21, 0, sizeof(v21));
    v13 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL);
    v14 = *(_DWORD *)(v13 + 8);
    v15 = *(__int128 **)v13;
    v16 = (_WORD)v10 == 23 ? 23 : v10;
    INETADDR_SETSOCKADDR(v16, (__int64)v22, v15, v14, a3);
    v18 = (_WORD)v10 == v17 ? v17 : v10;
    INETADDR_SETSOCKADDR(v18, (__int64)v21, *(__int128 **)(a5 + 24), *(_DWORD *)(a5 + 20), a4);
    if ( dword_1C0200D24 == 1 )
    {
      v19 = SOCKADDR_SIZE(v10);
      McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v19,
        v20,
        a2,
        v10,
        v19,
        (__int64)v22,
        v19,
        (__int64)v21,
        a7,
        1);
      v11 = 23;
    }
  }
  if ( v10 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a5 + 32),
      *(_QWORD *)(a5 + 24),
      a2,
      a3,
      a4,
      *(_BYTE *)(a5 + 16) & 1,
      v12,
      a6,
      *(_QWORD *)(a5 + 56),
      *(_DWORD *)(a5 + 64),
      *(_QWORD *)(a5 + 8),
      a7);
  }
  else if ( (_WORD)v10 == v11 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a5 + 32),
      *(_QWORD *)(a5 + 24),
      a2,
      a4,
      *(_BYTE *)(a5 + 16) & 1,
      v12,
      a6,
      *(_QWORD *)(a5 + 56),
      *(_DWORD *)(a5 + 64),
      *(_QWORD *)(a5 + 8),
      a7);
  }
}
