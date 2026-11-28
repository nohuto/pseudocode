/*
 * XREFs of TcpGetAllNcContextParameters @ 0x1C0132280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllNcContextParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v2;
  }
  if ( *(_DWORD *)(a1 + 24) == 16 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x18u && *(_QWORD *)(a1 + 56) )
      {
        *(_DWORD *)(a1 + 64) = 24;
        return (unsigned int)NetioNcmGetAllNotificationChannelContextParameters(v3);
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
  }
  return 3221225507LL;
}
