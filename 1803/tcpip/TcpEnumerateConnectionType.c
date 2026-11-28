/*
 * XREFs of TcpEnumerateConnectionType @ 0x1C007AF3C
 * Callers:
 *     TcpEnumerateBasicConnections @ 0x1C007AF00 (TcpEnumerateBasicConnections.c)
 *     TcpEnumerateListeningConnections @ 0x1C007AF20 (TcpEnumerateListeningConnections.c)
 *     TcpEnumerateAllConnections @ 0x1C00EB890 (TcpEnumerateAllConnections.c)
 *     TcpEnumerateBoundConnections @ 0x1C00EB8F0 (TcpEnumerateBoundConnections.c)
 * Callees:
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1C007B898 (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00EB90C (TcpEnumerateBoundEndpoints.c)
 */

__int64 __fastcall TcpEnumerateConnectionType(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // r8d
  int *v4; // rdi
  int v5; // ebx
  int v6; // edx
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // r14
  int v12; // edx
  int v13; // ebx
  __int16 v14; // r15
  int v15; // ebx
  __int16 v16; // r15

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
    return 3221225474LL;
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v4 = (int *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 88);
  if ( v5 )
  {
    *v4 = 0;
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(_QWORD *)(a1 + 72);
    v11 = *(_QWORD *)(a1 + 56);
    if ( a2 )
    {
      v12 = a2 - 1;
      if ( v12 )
      {
        if ( v12 == 2 )
        {
          return TcpEnumerateBoundEndpoints(v9, v10, v11, v5, a1 + 88);
        }
        else
        {
          while ( 1 )
          {
            *v4 = 0;
            v16 = PartitionMask;
            result = TcpEnumerateConnections(23, v9, v10, v11, v5, (__int64)v4);
            if ( (int)result < 0 )
              break;
            result = TcpEnumerateConnections(2, v9, v10, v11, v5, (__int64)v4);
            if ( (int)result < 0 )
              break;
            if ( v16 == PartitionMask )
              return TcpEnumerateListeners(v9, v10, v11, v5, v4);
          }
        }
      }
      else
      {
        return TcpEnumerateListeners(v9, v10, v11, v5, v4);
      }
    }
    else
    {
      do
      {
        *v4 = 0;
        v14 = PartitionMask;
        result = TcpEnumerateConnections(23, v9, v10, v11, v5, (__int64)v4);
        if ( (int)result < 0 )
          break;
        result = TcpEnumerateConnections(2, v9, v10, v11, v5, (__int64)v4);
        if ( (int)result < 0 )
          break;
      }
      while ( v14 != PartitionMask );
    }
  }
  else
  {
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
        {
          v7 = TcpBoundEndpointCount;
        }
        else
        {
          v15 = TcpCountConnectionsForFamily(23LL);
          v7 = v15 + TcpListenerCount + TcpCountConnectionsForFamily(2LL);
        }
      }
      else
      {
        v7 = TcpListenerCount;
      }
      *v4 = v7;
    }
    else
    {
      v13 = TcpCountConnectionsForFamily(23LL);
      *v4 = TcpCountConnectionsForFamily(2LL) + v13;
    }
    return 0LL;
  }
  return result;
}
