/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C0164014
 * Callers:
 *     IppDadComplete @ 0x1C008CA54 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015B418 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C015B59C (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C708 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppGetHostRouteRW @ 0x1C01660E8 (IppGetHostRouteRW.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0167624 (IppUpdateOnLinkRouteForAddress.c)
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r14
  __int64 v5; // rcx
  int v6; // r15d
  __int64 v7; // rsi
  int v8; // edi
  __m128i si128; // xmm0
  int updated; // eax
  __int64 v11; // r8
  _QWORD *PoolWithTag; // r11
  __int64 *v13; // r10
  __int64 v14; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  __m128i v17; // [rsp+78h] [rbp-40h] BYREF
  __m128i v18; // [rsp+88h] [rbp-30h]

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = 0LL;
  v18 = 0LL;
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(v5 + 192, &LockHandle);
  if ( v6 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v8 = IppUpdateOnLinkRouteForAddress(v7, a1, 6LL), v8 >= 0) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v18 = si128;
    v18.m128i_i32[0] = 2;
    v17 = si128;
    IppGetHostRouteRW(a1, &v17);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                v2,
                0LL,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
                0LL,
                0,
                0,
                (unsigned __int8 *)&v17,
                0LL,
                a1);
    v8 = updated;
    if ( v6 == 1 )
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
          *v13 = a1;
          NetioInsertWorkQueue(v2 + 31, v14);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v11,
            L"persistent route add workitem (IPNG)");
        }
      }
      else
      {
        IppUpdateOnLinkRouteForAddress(v7, a1, 3LL);
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v8;
}
