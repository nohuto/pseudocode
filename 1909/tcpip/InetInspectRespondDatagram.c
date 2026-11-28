/*
 * XREFs of InetInspectRespondDatagram @ 0x1C0132F78
 * Callers:
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C014AB74 (TcpDiscardReceive.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C0011C80 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0014A7C (WfpInTransportShimV4Discard.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        char a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  unsigned int v12; // eax
  __int64 v14; // [rsp+38h] [rbp-50h]
  _QWORD v15[2]; // [rsp+60h] [rbp-28h] BYREF

  v10 = 1;
  v11 = *(_DWORD *)(a7 + 48) - a8;
  if ( a3 == 2 )
  {
    v12 = WfpInTransportShimV4Discard(
            *(_QWORD *)(a7 + 32),
            *(unsigned int **)(a7 + 24),
            6u,
            a5,
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v11,
            a8,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
    goto LABEL_5;
  }
  if ( a3 == 23 )
  {
    v12 = WfpInTransportShimV6Discard(
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            6u,
            a5,
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v11,
            a8,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
LABEL_5:
    v10 = v12;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    LODWORD(v14) = 0;
    v15[1] = 0LL;
    v15[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v15,
      a1,
      a2,
      8,
      v10,
      v14);
  }
  return v10;
}
