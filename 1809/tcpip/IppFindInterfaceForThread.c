/*
 * XREFs of IppFindInterfaceForThread @ 0x1C00A4C04
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0062180 (IpGetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x1C007C920 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C008F130 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A2960 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C00A494C (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00CA720 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00CAC80 (Ipv6GetAllPathParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C00DFCD0 (IpSetAllNeighborParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0176540 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0176850 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0178CD8 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0184710 (IpSetAllLocalMulticastAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C01854C8 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C018F7F0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C018FB4C (IppGetExactProxyNeighbor.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00A51F4 (IppFindCompartmentByIdUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceForThread(__int64 a1, __int64 *a2, char a3, _QWORD *a4)
{
  __int64 v5; // rbx
  char v7; // r13
  KIRQL v9; // r12
  _QWORD *i; // rdx
  volatile signed __int32 *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r15
  unsigned int ThreadObjectCompartmentId; // r12d
  __int64 v15; // r15
  KIRQL v16; // r13
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v18; // rbx
  int v19; // edx
  __int64 v21; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h]

  v5 = a1 + 19856;
  v7 = a3;
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 19872); i != (_QWORD *)(a1 + 19872); i = (_QWORD *)*i )
  {
    v11 = (volatile signed __int32 *)(i - 19);
    if ( *a4 == *(i - 17) )
    {
      _InterlockedIncrement(v11 + 36);
      goto LABEL_8;
    }
  }
  v11 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(v9);
  if ( v11 )
  {
    v12 = *(_QWORD *)v11;
    if ( !a2 )
    {
      v13 = *(_QWORD *)(v12 + 40);
      v25 = 0LL;
      a2 = &v25;
      v26 = 0uLL;
      NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v25, (char *)&v25 + 4);
      ThreadObjectCompartmentId = HIDWORD(v25);
      v15 = v13 + 19824;
      if ( !HIDWORD(v25) )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v16 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v15 + 16)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 24));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16), &v24);
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
      }
      CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v15, ThreadObjectCompartmentId);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 24));
      v18 = CompartmentByIdUnderLock;
      KeLowerIrql(v16);
      if ( v18 )
      {
        v26 = *(_OWORD *)(v18 + 4);
        if ( *(int *)(v18 + 32) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 32), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v18 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v18);
      }
      v7 = a3;
    }
    v19 = *((_DWORD *)a2 + 1);
    if ( v19 != *(_DWORD *)v12 )
    {
      if ( !v7 && *(_DWORD *)a2 != -1 )
        goto LABEL_30;
      v21 = a2[1] - *(_QWORD *)(v12 + 4);
      if ( !v21 )
        v21 = a2[2] - *(_QWORD *)(v12 + 12);
      if ( v21 && (*(_DWORD *)a2 != -1 || v19 != 1) )
      {
LABEL_30:
        IppDereferenceInterface((PVOID)v11);
        return 0LL;
      }
    }
  }
  return v11;
}
