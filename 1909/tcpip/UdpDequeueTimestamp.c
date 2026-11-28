/*
 * XREFs of UdpDequeueTimestamp @ 0x1C00C518C
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001A5AC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpDequeueTimestamp(void **a1, int a2, _QWORD *a3)
{
  void **v4; // rcx
  void **v5; // r9
  void **v7; // rdx

  v4 = (void **)*a1;
  if ( v4 == a1 )
    return 3221225635LL;
  while ( 1 )
  {
    v5 = (void **)*v4;
    if ( *((_DWORD *)v4 + 6) == a2 )
      break;
    v4 = (void **)*v4;
    if ( v5 == a1 )
      return 3221225635LL;
  }
  if ( v5[1] != v4 || (v7 = (void **)v4[1], *v7 != v4) )
    __fastfail(3u);
  *v7 = v5;
  v5[1] = v7;
  --*((_WORD *)a1 + 8);
  if ( a3 )
    *a3 = v4[2];
  ExFreePoolWithTag(v4, 0);
  return 0LL;
}
