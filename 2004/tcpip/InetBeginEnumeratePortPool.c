/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1C00F1B08
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C00F6F3C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F7C04 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C011A8D8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C00F19F8 (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C00F2520 (InetGetPortEnumerationNextPort.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v5; // rdx
  __int64 i; // rbp
  unsigned __int64 result; // rax
  unsigned int PortEnumerationNextPort; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ebx

  v3 = 0;
  v5 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, v5);
    v12 = PortEnumerationNextPort;
    if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
      return 0LL;
    result = InetBeginEnumeratePort(i, __ROR2__(PortEnumerationNextPort, 8), v10, v11, a2, (__int64 *)a3);
    if ( result )
      break;
    v3 = v12;
    v5 = v12;
  }
  *(_DWORD *)(a3 + 48) = v12;
  return result;
}
