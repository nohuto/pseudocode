/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0080C3C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDadComplete @ 0x1C0085BA4 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C0086478 (IppRestartDad.c)
 *     IppStartRouterDiscovery @ 0x1C0086D84 (IppStartRouterDiscovery.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0087430 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppDadFailed @ 0x1C0164194 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016D2D0 (IppStopRouterDiscovery.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 */

_OWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char v6; // bp
  _OWORD *result; // rax
  _OWORD *v10; // r10

  v6 = a3;
  result = (_OWORD *)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  if ( (_BYTE)result )
  {
    result = *(_OWORD **)(a1 + 48);
    if ( *((_DWORD *)result + 5) != 131 )
    {
      result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v10 = result;
      if ( result )
      {
        *result = 0LL;
        result[1] = 0LL;
        result[2] = 0LL;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 152), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        *((_DWORD *)v10 + 8) = a5;
        *((_QWORD *)v10 + 2) = a1;
        *((_QWORD *)v10 + 1) = IppActiveReferenceWorker;
        *((_BYTE *)v10 + 24) = v6;
        *((_DWORD *)v10 + 7) = a4;
        *((_QWORD *)v10 + 5) = a2;
        return (_OWORD *)NetioInsertWorkQueue(a1 + 248, v10);
      }
    }
  }
  return result;
}
