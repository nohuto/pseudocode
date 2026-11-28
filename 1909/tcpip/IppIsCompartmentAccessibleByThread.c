/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C007C8EC
 * Callers:
 *     IppGetNextCompartment @ 0x1C0067250 (IppGetNextCompartment.c)
 *     IpEnumerateAllInterfaces @ 0x1C0068E30 (IpEnumerateAllInterfaces.c)
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007C1F0 (IpGetAllSubInterfaceParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B0990 (IpGetAllSortedAddressParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017A3B0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0184690 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0188A80 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C01891FC (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0192CD0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193764 (IppValidateSetAllMfeParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A98B0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v4; // rdi
  int v6; // edx
  __int64 v8; // r15
  __int64 v9; // rdx
  int ThreadObjectCompartmentId; // esi
  KIRQL v11; // r12
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h]

  v17 = 0LL;
  v4 = a2;
  v18 = 0uLL;
  if ( !a2 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    v4 = &v17;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v17, (char *)&v17 + 4);
    ThreadObjectCompartmentId = HIDWORD(v17);
    if ( !HIDWORD(v17) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v9);
    v11 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v12 = (_QWORD **)(*(_QWORD *)(v8 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v8 + 17724) - 1)));
    for ( i = *v12; i != v12; i = (_QWORD *)*i )
    {
      v14 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v14 + 8);
        goto LABEL_12;
      }
    }
    v14 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
    KeLowerIrql(v11);
    if ( v14 )
    {
      v18 = *(_OWORD *)((char *)v14 + 4);
      if ( *((int *)v14 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v14 + 8) )
        IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
    }
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
    return 1;
  if ( !a3 && *(_DWORD *)v4 != -1 )
    return 0;
  v15 = v4[1] - *(_QWORD *)(a1 + 4);
  if ( !v15 )
    v15 = v4[2] - *(_QWORD *)(a1 + 12);
  return !v15 || *(_DWORD *)v4 == -1 && v6 == 1;
}
