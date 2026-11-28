/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0165348
 * Callers:
 *     IppDadFailed @ 0x1C0164E04 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C015B59C (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C708 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0167624 (IppUpdateOnLinkRouteForAddress.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rbp
  __int64 v8; // r8
  _QWORD *PoolWithTag; // r11
  __int64 *v10; // r10
  __int64 v11; // r11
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
    v2,
    0LL,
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
      *v10 = a1;
      NetioInsertWorkQueue(v2 + 31, v11);
    }
    else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
