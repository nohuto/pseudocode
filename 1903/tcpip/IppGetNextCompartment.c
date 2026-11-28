/*
 * XREFs of IppGetNextCompartment @ 0x1C0041CB8
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0074850 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0074EE0 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C00BA100 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C017B2B0 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolFlushPaths @ 0x1C017E178 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C017E1D8 (IppProtocolRouteRundown.c)
 *     IpEnumerateAllNeighbors @ 0x1C01848B0 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v8; // r12d
  _QWORD **v9; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v11; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 17736));
  v8 = 0;
  if ( *(_DWORD *)(a1 + 17724) )
  {
    do
    {
      v9 = (_QWORD **)(*(_QWORD *)(a1 + 17728) + 16LL * v8);
      for ( i = *v9; i != v9; i = (_QWORD *)*i )
      {
        v11 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || (unsigned __int8)IppIsCompartmentAccessibleByThread(i - 6, a3, 0LL))
          && (!v3 || *v11 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v11 == a2 + 1 )
            goto LABEL_16;
        }
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 17724) );
LABEL_16:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(NewIrql);
  return v3;
}
