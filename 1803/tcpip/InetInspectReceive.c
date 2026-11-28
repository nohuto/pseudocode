/*
 * XREFs of InetInspectReceive @ 0x1C00020C4
 * Callers:
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x1C000218C (WfpOptionalInitializeEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectReceive(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // ebp
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF

  v16 = a8;
  v12 = 0;
  v14 = WfpOptionalInitializeEndpoint(a2);
  if ( v14 >= 0 )
  {
    LOBYTE(v13) = a3;
    v12 = WfpStreamInspectReceive(a2, v13, a4, a5, a6, a7, v16);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v16,
      a1,
      a2,
      3,
      v12,
      v14,
      a1,
      0LL);
  return v12;
}
