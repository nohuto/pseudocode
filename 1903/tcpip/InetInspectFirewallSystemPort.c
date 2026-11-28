/*
 * XREFs of InetInspectFirewallSystemPort @ 0x1C00CCB04
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C008BF14 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectFirewallSystemPort(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 && a3 == 4 && *a2 == 1 )
  {
    *(_DWORD *)(a1 + 516) |= 1u;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
