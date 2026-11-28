/*
 * XREFs of InetContinueEnumeratePortPool @ 0x1C01BF63C
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C01347CC (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C01503A8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C00A0EB8 (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C00A10B8 (InetGetPortEnumerationNextPort.c)
 *     InetContinueEnumeratePort @ 0x1C01BF56C (InetContinueEnumeratePort.c)
 */

unsigned __int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 result; // rax
  int i; // edx
  unsigned int PortEnumerationNextPort; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx

  v3 = *(_DWORD *)(a2 + 40);
  result = (unsigned __int64)InetContinueEnumeratePort(a1, a2, a3, (__int64 *)a2);
  if ( !result )
  {
    for ( i = v3; ; i = v11 )
    {
      PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, i);
      v11 = PortEnumerationNextPort;
      if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
        return 0LL;
      result = InetBeginEnumeratePort(
                 a1,
                 __ROR2__(PortEnumerationNextPort, 8),
                 v9,
                 v10,
                 *(_BYTE *)(a2 + 44),
                 (__int64 *)a2);
      if ( result )
        break;
      v3 = v11;
    }
    *(_DWORD *)(a2 + 40) = v11;
  }
  return result;
}
