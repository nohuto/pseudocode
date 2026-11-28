/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0164D80
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01661E4 (IppUpdateIpsServiceChainsForClient.c)
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rsi
  _QWORD *v4; // rax
  PVOID *v5; // rcx
  __int16 v6; // ax
  struct _IO_WORKITEM *v7; // rcx
  void *v8; // rcx
  struct _NDIS_GENERIC_OBJECT *v9; // rcx
  void *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)Context + 2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 17544), &LockHandle);
  while ( *(_DWORD *)(v2 + 17552) )
    ;
  v4 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v5 = (PVOID *)*((_QWORD *)Context + 1), *v5 != Context) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  IppUpdateIpsServiceChainsForClient(Context, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 17544), &LockHandle);
  while ( *(_DWORD *)(v2 + 17552) )
    ;
  if ( *(_QWORD *)(v2 + 17560) == v2 + 17560 )
  {
    v6 = *(_WORD *)(v2 + 28);
    if ( v6 == 2 )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 4u);
    }
    else if ( v6 == 23 )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 5u);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  v7 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 8) = 0LL;
  IoFreeWorkItem(v7);
  v8 = (void *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 14) = 0LL;
  NdisFreeNetBufferListPool(v8);
  v9 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 11);
  *((_QWORD *)Context + 12) = 0LL;
  NdisFreeGenericObject(v9);
  v10 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 11) = 0LL;
  NmrProviderDetachClientComplete(v10);
}
