/*
 * XREFs of IppGetNextCompartment @ 0x1C00887A0
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0035110 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C00356B0 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C009DF30 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0156230 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolFlushPaths @ 0x1C015A530 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C015A5A0 (IppProtocolRouteRundown.c)
 *     IpEnumerateAllNeighbors @ 0x1C0161B80 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0079548 (IppIsCompartmentAccessibleByThread.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v8; // r12d
  _QWORD **v9; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v11; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0LL;
  NewIrql = 0;
  if ( a3 && *(_DWORD *)a3 != -1 && *(_DWORD *)(a3 + 4) == a2 )
    return 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 19840), &NewIrql);
  v8 = 0;
  if ( *(_DWORD *)(a1 + 19828) )
  {
    do
    {
      v9 = (_QWORD **)(*(_QWORD *)(a1 + 19832) + 16LL * v8);
      for ( i = *v9; i != v9; i = (_QWORD *)*i )
      {
        v11 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || IppIsCompartmentAccessibleByThread((__int64)(i - 6), (__int128 *)a3, 0))
          && (!v3 || *v11 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v11 == a2 + 1 )
            goto LABEL_16;
        }
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 19828) );
LABEL_16:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(NewIrql);
  return v3;
}
