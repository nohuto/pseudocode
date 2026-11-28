/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C0098B68
 * Callers:
 *     IppDadComplete @ 0x1C0095858 (IppDadComplete.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0095C58 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppRestartDad @ 0x1C0098BFC (IppRestartDad.c)
 *     IppStartRouterDiscovery @ 0x1C009C694 (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 *     IppStopRouterDiscovery @ 0x1C018C31C (IppStopRouterDiscovery.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

_DWORD *__fastcall IppScheduleActiveReferenceProcessing(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  _DWORD *result; // rax
  _DWORD *v10; // rbx

  result = (_DWORD *)NetioNcmFastCheckIsAoAcCapable(a1);
  if ( (_BYTE)result )
  {
    result = *(_DWORD **)(a1 + 40);
    if ( result[5] != 131 )
    {
      result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v10 = result;
      if ( result )
      {
        memset(result, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
        if ( a2 )
          CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
        v10[8] = a5;
        *((_QWORD *)v10 + 2) = a1;
        *((_QWORD *)v10 + 1) = IppActiveReferenceWorker;
        *((_BYTE *)v10 + 24) = a3;
        v10[7] = a4;
        *((_QWORD *)v10 + 5) = a2;
        return (_DWORD *)NetioInsertWorkQueue(a1 + 240, v10);
      }
    }
  }
  return result;
}
