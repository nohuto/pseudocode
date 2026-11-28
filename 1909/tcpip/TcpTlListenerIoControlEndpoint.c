/*
 * XREFs of TcpTlListenerIoControlEndpoint @ 0x1C00C2C20
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptListener @ 0x1C00C2C88 (TcpSetSockOptListener.c)
 *     TcpIoControlListener @ 0x1C00C323C (TcpIoControlListener.c)
 *     TcpGetSockOptListener @ 0x1C0141DB0 (TcpGetSockOptListener.c)
 */

__int64 __fastcall TcpTlListenerIoControlEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r8d
  int v5; // r8d

  v2 = *(unsigned int *)(a2 + 16);
  if ( !(_DWORD)v2 )
    return TcpIoControlListener(a1, a2, v2, 0LL);
  v3 = v2 - 1;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return TcpSetSockOptListener(
                 a1,
                 *(_QWORD *)a2,
                 *(_QWORD *)(a2 + 8),
                 65532,
                 *(_DWORD *)(a2 + 24),
                 *(_QWORD *)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 56),
                 a2 + 72);
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return TcpGetSockOptListener(
               a1,
               *(_DWORD *)(a2 + 20),
               *(_DWORD *)(a2 + 24),
               *(_QWORD *)(a2 + 48),
               *(_QWORD *)(a2 + 56),
               a2 + 72);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    return TcpSetSockOptListener(
             a1,
             *(_QWORD *)a2,
             *(_QWORD *)(a2 + 8),
             *(_DWORD *)(a2 + 20),
             *(_DWORD *)(a2 + 24),
             *(_QWORD *)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             0LL,
             0LL,
             0LL);
  }
}
