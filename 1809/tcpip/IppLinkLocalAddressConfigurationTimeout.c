/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout @ 0x1C00B176C
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C008AA20 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1C00B1820 (IppNotifyLinkLocalAddressChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(KSPIN_LOCK *a1, int a2)
{
  __int64 *v2; // rdi
  KSPIN_LOCK v5; // rax
  KSPIN_LOCK v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 48);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( *((_DWORD *)a1 + 136) - a2 <= 0 )
  {
    v5 = *a1;
    *((_DWORD *)a1 + 136) = 0;
    (*(void (__fastcall **)(KSPIN_LOCK *, _QWORD))(*(_QWORD *)(v5 + 40) + 96LL))(a1, 0LL);
    v6 = *a1;
    if ( *(char **)(*a1 + 40) == &Ipv4Global )
    {
      IppNotifyLinkLocalAddressChange(a1);
      v6 = *a1;
    }
    ++*(_DWORD *)(*(_QWORD *)(v6 + 40) + 22912LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
