/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C007BA5C
 * Callers:
 *     IppGetNextCompartment @ 0x1C0041CB8 (IppGetNextCompartment.c)
 *     IpEnumerateAllInterfaces @ 0x1C0067FA0 (IpEnumerateAllInterfaces.c)
 *     IpGetAllNeighborParameters @ 0x1C007B080 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C007B360 (IpGetAllSubInterfaceParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00B4FB0 (IpGetAllSortedAddressParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017A9C0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0184CA0 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0189090 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C018980C (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01932E0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0193D74 (IppValidateSetAllMfeParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A9EB0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v4; // rdi
  int v6; // edx
  __int64 v8; // r15
  int ThreadObjectCompartmentId; // esi
  KIRQL v10; // r12
  _QWORD **v11; // rcx
  _QWORD *i; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+48h] [rbp-18h]

  v16 = 0LL;
  v4 = a2;
  v17 = 0uLL;
  if ( !a2 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    v4 = &v16;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v16, (char *)&v16 + 4);
    ThreadObjectCompartmentId = HIDWORD(v16);
    if ( !HIDWORD(v16) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v10 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v11 = (_QWORD **)(*(_QWORD *)(v8 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v8 + 17724) - 1)));
    for ( i = *v11; i != v11; i = (_QWORD *)*i )
    {
      v13 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v13 + 8);
        goto LABEL_12;
      }
    }
    v13 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
    KeLowerIrql(v10);
    if ( v13 )
    {
      v17 = *(_OWORD *)((char *)v13 + 4);
      if ( *((int *)v13 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v13 + 8) )
        IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
    }
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
    return 1;
  if ( !a3 && *(_DWORD *)v4 != -1 )
    return 0;
  v14 = v4[1] - *(_QWORD *)(a1 + 4);
  if ( !v14 )
    v14 = v4[2] - *(_QWORD *)(a1 + 12);
  return !v14 || *(_DWORD *)v4 == -1 && v6 == 1;
}
