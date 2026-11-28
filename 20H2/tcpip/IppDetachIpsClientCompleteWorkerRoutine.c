/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0170AF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1C0137020 (WPP_SF_S.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01724B8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0173054 (IppUpdateIpsServiceChainsForClient.c)
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  _QWORD *v4; // rax
  PVOID *v5; // rcx
  struct _IO_WORKITEM *v7; // rcx
  void *v8; // rcx
  struct _NDIS_GENERIC_OBJECT *v9; // rcx
  void *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)Context + 2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
      (const wchar_t *)Context + 14);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 19624), &LockHandle);
  while ( *(_DWORD *)(v2 + 19632) )
    ;
  v4 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v5 = (PVOID *)*((_QWORD *)Context + 1), *v5 != Context) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  IppUpdateIpsServiceChainsForClient(Context, 0LL);
  if ( *(_QWORD *)(v2 + 19640) == v2 + 19640 )
  {
    if ( (char *)v2 == Ipv4Global )
    {
      _interlockedbittestandreset(&UroDisabledMask, 4u);
LABEL_14:
      _InterlockedIncrement(&UdpUsoEpoch);
      goto LABEL_15;
    }
    if ( (char *)v2 == Ipv6Global )
    {
      _interlockedbittestandreset(&UroDisabledMask, 5u);
      goto LABEL_14;
    }
  }
LABEL_15:
  if ( !*((_BYTE *)Context + 63) && (*(_DWORD *)(v2 + 19656))-- == 1 )
  {
    IppIpsNotifyNlClientsOnAllInterfaces(Context);
    if ( (char *)v2 == Ipv4Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 4u);
    }
    else if ( (char *)v2 == Ipv6Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 5u);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  v7 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 15);
  *((_QWORD *)Context + 9) = 0LL;
  IoFreeWorkItem(v7);
  v8 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 15) = 0LL;
  NdisFreeNetBufferListPool(v8);
  v9 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 13) = 0LL;
  NdisFreeGenericObject(v9);
  v10 = (void *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 12) = 0LL;
  NmrProviderDetachClientComplete(v10);
}
