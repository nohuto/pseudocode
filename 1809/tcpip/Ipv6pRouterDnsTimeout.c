/*
 * XREFs of Ipv6pRouterDnsTimeout @ 0x1C00E4D5C
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C008ACE0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x1C0064BB8 (TtFireTimerEx.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C014F270 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TtInitializeTimer @ 0x1C017E1F8 (TtInitializeTimer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A64A8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A6754 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A68C8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A72A0 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pRouterDnsTimeout(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD v12[2]; // [rsp+48h] [rbp-9h] BYREF
  int v13; // [rsp+58h] [rbp+7h] BYREF
  __int64 v14; // [rsp+60h] [rbp+Fh]
  int v15; // [rsp+68h] [rbp+17h]
  int v16; // [rsp+6Ch] [rbp+1Bh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+88h] [rbp+37h] BYREF

  RtlAcquireWriteLockAtDpcLevel(a1 + 48, &LockHandle);
  v4 = a1[124];
  if ( v4 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a1[124], &v18);
    v5 = TtFireTimerEx(*(_QWORD *)(v4 + 360), a2, v12);
    while ( 1 )
    {
      v6 = v12[0];
      if ( (_QWORD *)v12[0] == v12 )
        break;
      if ( *(_QWORD **)(v12[0] + 8LL) != v12 || (v7 = *(_QWORD *)v12[0], *(_QWORD *)(*(_QWORD *)v12[0] + 8LL) != v12[0]) )
        __fastfail(3u);
      v12[0] = *(_QWORD *)v12[0];
      *(_QWORD *)(v7 + 8) = v12;
      v8 = v6 - 24;
      TtInitializeTimer();
      v9 = v8 + 72;
      v10 = v8 + 48;
      if ( *(_BYTE *)(v8 + 64) == 25 )
      {
        Ipv6pTraceRaDnsEvent(3LL, a1, v10, v9, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v4, v8);
      }
      else
      {
        Ipv6pTraceRaDnsEvent(3LL, a1, v10, 0LL, v9, 0, 0, 0);
        Ipv6pRemoveDNSSLEntryUnderLock(v4, v8);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v5 )
    {
      v14 = 0LL;
      v15 = 0;
      v16 = 0;
      v13 = 1;
      Ipv6pNotifyRouterInformationChange(a1, v11, &v13);
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22960LL) += v5;
      IppTimerProtocolTimersProcessed += v5;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
