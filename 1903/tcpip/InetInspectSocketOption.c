/*
 * XREFs of InetInspectSocketOption @ 0x1C0133A78
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C008BF14 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C00A3F18 (WfpAleProcessSocketOption.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectSocketOption(
        __int64 a1,
        KSPIN_LOCK *a2,
        int a3,
        _WORD *a4,
        SIZE_T a5,
        void *a6,
        unsigned __int64 a7,
        size_t *a8)
{
  char v9; // si
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v9 = (char)a2;
  v10 = WfpAleProcessSocketOption(a2, a3, a4, a5, a6, a7, a8);
  v11 = v10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v13,
      a1,
      v9,
      19,
      v10 >= 0,
      v10,
      a1,
      0LL);
  return v11;
}
