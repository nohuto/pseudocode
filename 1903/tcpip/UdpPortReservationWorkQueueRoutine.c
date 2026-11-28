/*
 * XREFs of UdpPortReservationWorkQueueRoutine @ 0x1C014F770
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00C6AC0 (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00CAABC (AcquirePortReservationWithFlags.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     InetReleasePortReservation @ 0x1C01BFE88 (InetReleasePortReservation.c)
 */

__int64 __fastcall UdpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // r12
  int v5; // edx
  __int64 v6; // rsi
  __int16 *v7; // rcx
  unsigned __int16 v8; // bp
  PERESOURCE *CompartmentContext; // rax
  signed int v10; // ebx
  __int64 v11; // rdx
  PERESOURCE *v12; // rax
  __int64 v13; // rbp
  PERESOURCE *v14; // rax
  _QWORD *v15; // rdx
  __int64 result; // rax
  __int16 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  do
  {
    v2 = a1[6];
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = 0LL;
    v5 = *((_DWORD *)v3 + 8);
    v6 = v3[1];
    if ( v5 == -1744830364 )
    {
      if ( v2 < 4 || v3[8] < 0x10uLL )
        goto LABEL_10;
      v7 = (__int16 *)v3[5];
      v18 = 0LL;
      v8 = v7[1];
      v17 = *v7;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v6 + 72));
      v10 = AcquirePortReservationWithFlags(
              *CompartmentContext,
              &v17,
              v8,
              v6,
              *(PEPROCESS *)(v6 + 40),
              (__int64)&v18,
              2u);
      if ( v10 >= 0 )
      {
        v11 = v3[7];
        v4 = 16LL;
        *(_WORD *)v11 = v17;
        *(_QWORD *)(v11 + 8) = v18;
        *(_WORD *)(v11 + 2) = v8;
      }
    }
    else
    {
      if ( v5 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v12 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v6 + 72));
          v10 = (unsigned __int8)InetReleasePortReservation(*v12) == 0 ? 0xC000000D : 0;
          goto LABEL_17;
        }
LABEL_10:
        v10 = -1073741306;
        goto LABEL_17;
      }
      if ( v2 < 8 )
        goto LABEL_10;
      v13 = *(_QWORD *)v3[5];
      if ( !v13
        || (v14 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v6 + 72)),
            v10 = InetVerifyAccessToPortReservation(*v14, v13, *(_QWORD *)(v6 + 40)),
            v10 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v6 + 288), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v6 + 20) & 1) != 0 )
        {
          v10 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v6 + 232) = v13;
          v10 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v6 + 288), 0, 1, 0);
      }
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], (unsigned int)v10, v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
    {
      v15 = (_QWORD *)(v6 + 168);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v15);
      }
      else
      {
        *v15 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v6 + 168));
      }
    }
    result = FsbFree(v3);
  }
  while ( a1 );
  return result;
}
