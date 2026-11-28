/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0
 * Callers:
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0150EC4 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0151194 (IppUpdateUnicastRouteUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C015B518 (IppGetHostRouteRW.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C015C9CC (IppUpdateOnLinkRouteForAddress.c)
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  _BYTE *v2; // r14
  int v5; // r15d
  __int64 v6; // rsi
  int v7; // edi
  int updated; // eax
  __int64 v9; // r8
  _QWORD *PoolWithTag; // r11
  __int64 *v11; // r10
  __int64 v12; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v15[8]; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(_BYTE **)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v2 + 192LL, &LockHandle);
  if ( v5 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v7 = IppUpdateOnLinkRouteForAddress(v6, a1, 6LL), v7 >= 0) )
  {
    memset(v15, 255, sizeof(v15));
    v15[4] = 2;
    IppGetHostRouteRW(a1, v15);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                v2,
                0LL,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v6 + 16) + 6LL),
                0LL,
                0,
                0,
                v15,
                0LL,
                a1);
    v7 = updated;
    if ( v5 == 1 )
    {
      if ( updated >= 0 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          PoolWithTag[1] = IppPersistentRoutesWorker;
          PoolWithTag[2] = PoolWithTag + 3;
          *((_DWORD *)PoolWithTag + 8) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
          *v11 = a1;
          NetioInsertWorkQueue(v2 + 240, v12);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"persistent route add workitem (IPNG)");
        }
      }
      else
      {
        IppUpdateOnLinkRouteForAddress(v6, a1, 3LL);
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v7;
}
