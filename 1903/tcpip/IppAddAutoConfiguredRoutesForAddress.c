/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C00B93E0
 * Callers:
 *     IppDadComplete @ 0x1C0095858 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00B8EF4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00B95BC (IppUpdateUnicastRouteUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C00B966C (IppGetHostRouteRW.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00B9780 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r14
  int v3; // r15d
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // edi
  int updated; // eax
  _QWORD *PoolWithTag; // r11
  __int64 *v11; // r10
  __int64 v12; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v15[8]; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 24);
  v6 = *v2;
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v15, 0, sizeof(v15));
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(v6 + 192, &LockHandle);
  if ( v3 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v8 = IppUpdateOnLinkRouteForAddress(v7, a1, 6), v8 >= 0) )
  {
    memset(v15, 255, sizeof(v15));
    v15[4] = 2;
    IppGetHostRouteRW(a1, v15);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                (_DWORD)v2,
                0,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
                0LL,
                0,
                0,
                (__int64)v15,
                0LL,
                a1);
    v8 = updated;
    if ( v3 == 1 )
    {
      if ( updated < 0 )
      {
        IppUpdateOnLinkRouteForAddress(v7, a1, 3);
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          PoolWithTag[1] = IppPersistentRoutesWorker;
          PoolWithTag[2] = PoolWithTag + 3;
          *((_DWORD *)PoolWithTag + 8) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
          *v11 = a1;
          NetioInsertWorkQueue(v2 + 30, v12);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        {
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v8;
}
