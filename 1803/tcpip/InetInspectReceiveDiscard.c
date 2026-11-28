/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C0094270
 * Callers:
 *     TcpValidateReceive @ 0x1C001BB40 (TcpValidateReceive.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C0094128 (UdpDiscardDatagrams.c)
 *     UdpBeginDelivery @ 0x1C009420C (UdpBeginDelivery.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C004C4EC (WfpInTransportShimV4Discard.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 */

__int64 __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned int v11; // r14d
  __int64 result; // rax
  __int64 v13; // rcx
  int v14; // r9d
  __int128 *v15; // r8
  __int16 v16; // cx
  __int16 v17; // cx
  UCHAR v18; // al
  int v19; // r8d
  _BYTE v20[128]; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-B8h] BYREF

  v11 = *(_DWORD *)(a5 + 48) - a6;
  if ( (dword_1C01E9F14 & 0x20000) != 0 )
  {
    memset(v21, 0, sizeof(v21));
    memset(v20, 0, sizeof(v20));
    v13 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL);
    v14 = *(_DWORD *)(v13 + 8);
    v15 = *(__int128 **)v13;
    v16 = 23;
    if ( a1 != 23 )
      v16 = a1;
    INETADDR_SETSOCKADDR(v16, (__int64)v21, v15, v14, a3);
    if ( a1 == 23 )
      v17 = 23;
    else
      v17 = a1;
    INETADDR_SETSOCKADDR(v17, (__int64)v20, *(__int128 **)(a5 + 24), *(_DWORD *)(a5 + 20), a4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v18 = SOCKADDR_SIZE(a1);
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v18,
        v19,
        a2,
        a1,
        v18,
        (__int64)v21,
        v18,
        (__int64)v20,
        a7,
        1);
    }
  }
  result = a1;
  if ( a1 == 2 )
    return WfpInTransportShimV4Discard(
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
  if ( a1 == 23 )
    return WfpInTransportShimV6Discard(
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
  return result;
}
