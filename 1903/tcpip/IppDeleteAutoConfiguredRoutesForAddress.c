/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B8828
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00B8EF4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00B95BC (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rbp
  _QWORD *PoolWithTag; // r11
  __int64 *v9; // r10
  __int64 v10; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(v5 + 192, &LockHandle);
  IppUpdateUnicastRouteUnderLock(
    3,
    (_DWORD)v2,
    0,
    **(_QWORD **)(a1 + 16),
    8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
    0LL,
    0,
    0,
    0LL,
    0LL,
    a1);
  if ( v6 == 1 )
  {
    IppUpdateOnLinkRouteForAddress(v7, a1, 3LL);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      PoolWithTag[1] = IppPersistentRoutesWorker;
      PoolWithTag[2] = PoolWithTag + 3;
      *((_DWORD *)PoolWithTag + 8) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v9 = a1;
      NetioInsertWorkQueue(v2 + 30, v10);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
