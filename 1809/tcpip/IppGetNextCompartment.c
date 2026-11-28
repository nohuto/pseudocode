/*
 * XREFs of IppGetNextCompartment @ 0x1C009A6F4
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C00C74A0 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01796A0 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolFlushPaths @ 0x1C017C298 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C017C308 (IppProtocolRouteRundown.c)
 *     IpEnumerateAllNeighbors @ 0x1C0182E20 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0 (IppIsCompartmentAccessibleByThread.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v7; // r12d
  _QWORD **v8; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v10; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19840));
  v7 = 0;
  if ( *(_DWORD *)(a1 + 19828) )
  {
    do
    {
      v8 = (_QWORD **)(*(_QWORD *)(a1 + 19832) + 16LL * v7);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        v10 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || (unsigned __int8)IppIsCompartmentAccessibleByThread(i - 6, a3, 0LL))
          && (!v3 || *v10 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v10 == a2 + 1 )
            goto LABEL_9;
        }
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a1 + 19828) );
LABEL_9:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
  KeLowerIrql(NewIrql);
  return v3;
}
