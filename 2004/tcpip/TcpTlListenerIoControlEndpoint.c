/*
 * XREFs of TcpTlListenerIoControlEndpoint @ 0x1C010BFD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSockOptListener @ 0x1C010A814 (TcpGetSockOptListener.c)
 *     TcpIoControlListener @ 0x1C010AD64 (TcpIoControlListener.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 */

__int64 __fastcall TcpTlListenerIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d

  v2 = *(_DWORD *)(a2 + 16);
  if ( !v2 )
    return TcpIoControlListener(a1, a2);
  v3 = v2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return TcpSetSockOptListener(
                 a1,
                 *(_QWORD *)a2,
                 *(_QWORD *)(a2 + 8),
                 0xFFFCu,
                 *(_DWORD *)(a2 + 24),
                 *(char **)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 *(__int64 **)(a2 + 48),
                 *(_QWORD *)(a2 + 56),
                 (__int64 *)(a2 + 72));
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
               *(_BYTE **)(a2 + 48),
               *(_QWORD *)(a2 + 56),
               (_QWORD *)(a2 + 72));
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
             *(char **)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             0LL,
             0LL,
             0LL);
  }
}
