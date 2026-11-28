/*
 * XREFs of TcpSetAllNcContextParameters @ 0x1C01331F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetAllNcContextParameters(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 16 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_DWORD *)(a1 + 40) >= 0x2C8u )
        {
          v3 = *(_QWORD *)(a1 + 32);
          if ( v3 )
          {
            v4 = 0LL;
            v2 = *(_QWORD *)(a1 + 16);
            return NetioNcmNotificationChannelContextRequest(v2, v3, v4);
          }
        }
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
      return 3221225485LL;
    if ( *(_DWORD *)(a1 + 24) == 16 )
    {
      v2 = *(_QWORD *)(a1 + 16);
      if ( v2 )
      {
        v3 = 0LL;
        v4 = 1LL;
        return NetioNcmNotificationChannelContextRequest(v2, v3, v4);
      }
    }
  }
  return 3221225507LL;
}
