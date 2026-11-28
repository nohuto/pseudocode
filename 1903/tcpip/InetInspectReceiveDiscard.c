/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C00066D8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0003D50 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C00065AC (UdpDiscardDatagrams.c)
 *     TcpValidateReceive @ 0x1C0022030 (TcpValidateReceive.c)
 *     UdpBeginDelivery @ 0x1C00C29E8 (UdpBeginDelivery.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C00024A0 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C000529C (WfpInTransportShimV4Discard.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq @ 0x1C0133D28 (McTemplateK0qqqbr2qbr4qq.c)
 */

void __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned int v11; // r14d
  __int64 *v12; // rcx
  int v13; // r9d
  __int64 v14; // r8
  int v15; // ecx
  int v16; // ecx
  UCHAR v17; // al
  int v18; // r8d
  _BYTE v19[128]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v20[128]; // [rsp+E0h] [rbp-B8h] BYREF

  v11 = *(_DWORD *)(a5 + 48) - a6;
  if ( (byte_1C020AC96 & 2) != 0 )
  {
    memset(v20, 0, sizeof(v20));
    memset(v19, 0, sizeof(v19));
    v12 = *(__int64 **)(*(_QWORD *)(a5 + 32) + 16LL);
    v13 = *((_DWORD *)v12 + 2);
    v14 = *v12;
    v15 = 23;
    if ( a1 != 23 )
      v15 = a1;
    INETADDR_SETSOCKADDR(v15, (unsigned int)v20, v14, v13, a3);
    if ( a1 == 23 )
      v16 = 23;
    else
      v16 = a1;
    INETADDR_SETSOCKADDR(v16, (unsigned int)v19, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 20), a4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 2) != 0 )
    {
      v17 = SOCKADDR_SIZE(a1);
      McTemplateK0qqqbr2qbr4qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v17,
        v18,
        a2,
        a1,
        v17,
        (__int64)v20,
        v17,
        (__int64)v19,
        a7,
        1);
    }
  }
  if ( a1 == 2 )
  {
    WfpInTransportShimV4Discard(
      *(_QWORD *)(a5 + 32),
      *(unsigned int **)(a5 + 24),
      a2,
      a3,
      a4,
      *(_BYTE *)(a5 + 16) & 1,
      v11,
      a6,
      *(_QWORD *)(a5 + 56),
      *(_DWORD *)(a5 + 64),
      *(_QWORD *)(a5 + 8),
      a7);
  }
  else if ( a1 == 23 )
  {
    WfpInTransportShimV6Discard(
      *(_QWORD *)(a5 + 32),
      *(_QWORD *)(a5 + 24),
      a2,
      a3,
      a4,
      *(_BYTE *)(a5 + 16) & 1,
      v11,
      a6,
      *(_QWORD *)(a5 + 56),
      *(_DWORD *)(a5 + 64),
      *(_QWORD *)(a5 + 8),
      a7);
  }
}
