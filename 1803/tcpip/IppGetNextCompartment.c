/*
 * XREFs of IppGetNextCompartment @ 0x1C0078E08
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0009840 (Ipv6EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4EnumerateAllPaths @ 0x1C005B220 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C0088D60 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C014C530 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolRouteRundown @ 0x1C01500AC (IppProtocolRouteRundown.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157520 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v7; // r12d
  _QWORD **v8; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v10; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( a3 && *(_DWORD *)a3 != -1 && *(_DWORD *)(a3 + 4) == a2 )
    return 0LL;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17744));
  v7 = 0;
  if ( *(_DWORD *)(a1 + 17732) )
  {
    do
    {
      v8 = (_QWORD **)(*(_QWORD *)(a1 + 17736) + 16LL * v7);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        v10 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || IppIsCompartmentAccessibleByThread((__int64)(i - 6), (_BYTE *)a3, 0))
          && (!v3 || *v10 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v10 == a2 + 1 )
            goto LABEL_9;
        }
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a1 + 17732) );
LABEL_9:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
  KeLowerIrql(NewIrql);
  return v3;
}
