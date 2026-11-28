/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x1C014F0E0
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetReleasePortReservationsByKey @ 0x1C00807C4 (InetReleasePortReservationsByKey.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C014F088 (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  PERESOURCE *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int128 v15; // [rsp+40h] [rbp-18h]

  do
  {
    v2 = (__int64)(a1 - 21);
    v3 = a1;
    v4 = *((_DWORD *)a1 - 37);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 72));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 128), v2 + 112, 0LL);
      UdpCheckAndDeplumbWakePattern(v2);
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 104) + 128LL) + 48 * v6 + 24));
      if ( *(_QWORD *)(v2 + 96) )
      {
        v7 = *(_QWORD *)(v2 + 104);
        v14 = *(_QWORD *)(v2 + 96);
        v13 = 0LL;
        v12 = *(_QWORD *)(v7 + 40);
        v8 = *(_QWORD *)(v7 + 48);
        v15 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v8 + 160))(&v12);
      }
      v9 = *(_QWORD *)(v2 + 104);
      if ( v9 != *(_QWORD *)(v2 + 32) )
        InetDereferenceAf(v9);
    }
    v10 = *(unsigned int **)(v2 + 72);
    if ( v10 )
    {
      v11 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v10);
      InetReleasePortReservationsByKey(*v11, (PVOID)v2);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
}
