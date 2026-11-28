/*
 * XREFs of InetGetPortEnumerationNextPort @ 0x1C007C3A0
 * Callers:
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C007BB34 (UdpEnumerateEndpoints.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C130 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C01A5270 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetPortEnumerationNextPort(__int64 a1, int a2)
{
  ULONG SetBits; // edx
  unsigned int v4; // r8d
  unsigned __int16 v5; // cx
  unsigned int v7; // r8d

  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, a2 + 1);
  if ( SetBits != -1 )
  {
    v4 = *(_DWORD *)(a1 + 156);
    v5 = __ROR2__(v4, 8);
    if ( v5 )
    {
      if ( (unsigned __int16)SetBits >= v5 )
      {
        v7 = HIWORD(v4);
        if ( (unsigned __int16)SetBits <= (unsigned __int16)(v5 + v7 - 1) )
        {
          SetBits = v7 + v5;
          if ( SetBits > 0xFFFF )
            return 0;
        }
      }
    }
  }
  return SetBits;
}
