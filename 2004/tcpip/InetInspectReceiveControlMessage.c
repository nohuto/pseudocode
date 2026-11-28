/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C0098564
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 *     TcpMatchControlReceive @ 0x1C0114BDC (TcpMatchControlReceive.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00980F4 (WfpInspectReceiveControlShimV4.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0098800 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098AB4 (WfpInspectReceiveControlShimV6.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  __int64 v11; // r9
  unsigned __int8 v12; // bl
  unsigned int v13; // esi
  int v15; // r8d
  unsigned int v16; // r15d
  unsigned int v17; // eax
  __int64 v18; // [rsp+38h] [rbp-A0h]
  ULONG v19; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-50h] BYREF

  v19 = 0;
  v11 = *(_QWORD *)(a7 + 8);
  v12 = *(_BYTE *)(a7 + 17);
  if ( ((v12 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    v13 = 0;
    goto LABEL_3;
  }
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v11 + 8), *(_DWORD *)(a7 + 48), 0);
  LOBYTE(v15) = 1;
  IppInspectSkipNetworkLayerHeaders(
    a3 != 2 ? 0x29 : 0,
    *(_QWORD *)(*(_QWORD *)(a7 + 8) + 8LL),
    v15,
    0,
    0LL,
    0LL,
    0LL,
    (__int64)&v19);
  v16 = v19;
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v19, 0);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v16 + 8);
  if ( a3 == 23 )
  {
    v17 = WfpInspectReceiveControlShimV6(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v16,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 2 )
    {
      v13 = 1;
      goto LABEL_10;
    }
    v17 = WfpInspectReceiveControlShimV4(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(unsigned int **)(a7 + 24),
            *(unsigned int **)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v16,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v13 = v17;
LABEL_10:
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), v16 + 8, 0);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL), *(_DWORD *)(a7 + 48));
  if ( (v13 & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a7 + 17) = v12;
  if ( !v13 )
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
LABEL_3:
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 0x10) != 0 )
  {
    LODWORD(v18) = 0;
    v20[1] = 0LL;
    v20[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v20,
      a1,
      a2,
      7,
      v13,
      v18);
  }
  return v13;
}
