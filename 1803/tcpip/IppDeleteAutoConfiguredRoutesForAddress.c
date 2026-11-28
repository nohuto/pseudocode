/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x1C015A780
 * Callers:
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0151194 (IppUpdateUnicastRouteUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C015C9CC (IppUpdateOnLinkRouteForAddress.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  _BYTE *v2; // rsi
  int v5; // r14d
  __int64 v6; // rbp
  __int64 v7; // r8
  _QWORD *PoolWithTag; // r11
  __int64 *v9; // r10
  __int64 v10; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(_BYTE **)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v2 + 192LL, &LockHandle);
  IppUpdateUnicastRouteUnderLock(
    3,
    v2,
    0LL,
    **(_QWORD **)(a1 + 16),
    8 * *(_BYTE *)(*(_QWORD *)(v6 + 16) + 6LL),
    0LL,
    0,
    0,
    0LL,
    0LL,
    a1);
  if ( v5 == 1 )
  {
    IppUpdateOnLinkRouteForAddress(v6, a1, 3LL);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      PoolWithTag[1] = IppPersistentRoutesWorker;
      PoolWithTag[2] = PoolWithTag + 3;
      *((_DWORD *)PoolWithTag + 8) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v9 = a1;
      NetioInsertWorkQueue(v2 + 240, v10);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
