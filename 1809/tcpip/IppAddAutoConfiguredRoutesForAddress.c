/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90
 * Callers:
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00B362C (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00B3D4C (IppUpdateUnicastRouteUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C00B3E14 (IppGetHostRouteRW.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00B3EE4 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 v2; // r14
  int v5; // r15d
  __int64 v6; // rsi
  int v7; // edi
  int updated; // eax
  _QWORD *PoolWithTag; // r11
  __int64 *v10; // r10
  __int64 v11; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v14[8]; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v2 + 192LL, &LockHandle);
  if ( v5 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v7 = IppUpdateOnLinkRouteForAddress(v6, a1, 6), v7 >= 0) )
  {
    memset(v14, 255, sizeof(v14));
    v14[4] = 2;
    IppGetHostRouteRW(a1, v14);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                v2,
                0,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v6 + 16) + 6LL),
                0LL,
                0,
                0,
                (__int64)v14,
                0LL,
                a1);
    v7 = updated;
    if ( v5 == 1 )
    {
      if ( updated < 0 )
      {
        IppUpdateOnLinkRouteForAddress(v6, a1, 3);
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
          *v10 = a1;
          NetioInsertWorkQueue(v2 + 240, v11);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        {
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v7;
}
