/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x1C014D9B0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C014D950 (UdpCheckAndDeplumbWakePattern.c)
 *     InetReleasePortReservationsByKey @ 0x1C01BC15C (InetReleasePortReservationsByKey.c)
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // r14
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  PERESOURCE *v11; // rax
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF

  do
  {
    v2 = (__int64)(a1 - 23);
    v3 = a1;
    v4 = *((_DWORD *)a1 - 41);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 72));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 144), v2 + 112, 0LL);
      UdpCheckAndDeplumbWakePattern(v2);
      _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                      + *(_QWORD *)(*(_QWORD *)(v2 + 104) + 128LL)
                                                      + 24));
      v6 = *(_QWORD *)(v2 + 96);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v2 + 104);
        memset(v12, 0, 0x30uLL);
        v12[0] = *(_QWORD *)(v7 + 40);
        v8 = *(_QWORD *)(v7 + 48);
        v12[3] = v6;
        (*(void (__fastcall **)(_QWORD *))(v8 + 160))(v12);
      }
      v9 = *(_QWORD *)(v2 + 104);
      if ( v9 != *(_QWORD *)(v2 + 32) )
        InetDereferenceAf(v9);
    }
    v10 = *(unsigned int **)(v2 + 72);
    if ( v10 )
    {
      v11 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v10);
      InetReleasePortReservationsByKey(*v11);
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
