/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C0044A60
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  int *v1; // r15
  void *v2; // r13
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // si
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r14
  int v10; // esi
  KIRQL v11; // r12
  _QWORD **v12; // rcx
  _QWORD *j; // rax
  _QWORD *v14; // rdi
  unsigned int SortedAddressPairs; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+68h] [rbp-9h] BYREF
  __int64 v18; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+88h] [rbp+17h]

  v1 = *(int **)(a1 + 16);
  v2 = *(void **)(a1 + 56);
  if ( (unsigned int)v1[3501] > 0x1F4 )
    return 3221225485LL;
  if ( !Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  ThreadObjectCompartmentId = *v1;
  if ( !*v1 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F7D88);
  if ( !KeTestSpinLock(&qword_1C01F7D80) )
  {
    _InterlockedDecrement(dword_1C01F7D88);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &LockHandle);
    _InterlockedIncrement(dword_1C01F7D88);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(qword_1C01F7D78 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01F7D74 - 1)));
  for ( i = *v6; ; i = (_QWORD *)*i )
  {
    if ( i == v6 )
    {
      v8 = 0LL;
      goto LABEL_15;
    }
    v8 = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  _InterlockedIncrement(v8 + 8);
LABEL_15:
  _InterlockedDecrement(dword_1C01F7D88);
  KeLowerIrql(v5);
  if ( !v8 )
    return 3221226021LL;
  if ( !*v1 )
    goto LABEL_38;
  v9 = *((_QWORD *)v8 + 5);
  v18 = 0LL;
  v19 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v18, (char *)&v18 + 4);
  v10 = HIDWORD(v18);
  if ( !HIDWORD(v18) )
    v10 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v9 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 19840), &v17);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
  }
  v12 = (_QWORD **)(*(_QWORD *)(v9 + 19832) + 16LL * (v10 & (unsigned int)(*(_DWORD *)(v9 + 19828) - 1)));
  for ( j = *v12; ; j = (_QWORD *)*j )
  {
    if ( j == v12 )
    {
      v14 = 0LL;
      goto LABEL_28;
    }
    v14 = j - 6;
    if ( *((_DWORD *)j - 12) == v10 )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)v14 + 8);
LABEL_28:
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 19848));
  KeLowerIrql(v11);
  if ( v14 )
  {
    v19 = *(_OWORD *)((char *)v14 + 4);
    if ( *((int *)v14 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
  }
  if ( HIDWORD(v18) == *v8 || v19 == *(_OWORD *)(v8 + 1) || v18 == 0x1FFFFFFFFLL )
  {
LABEL_38:
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (_DWORD)v8,
                           v1[3502],
                           (_DWORD)v2,
                           (int)v2 + 14000,
                           (__int64)(v1 + 1),
                           v1[3501],
                           (__int64)v2 + 14004,
                           (__int64)v2 + 18004);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  if ( *((int *)v8 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v8 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
  return SortedAddressPairs;
}
