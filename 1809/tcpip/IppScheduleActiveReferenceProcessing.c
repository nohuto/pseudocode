/*
 * XREFs of IppScheduleActiveReferenceProcessing @ 0x1C00A63A4
 * Callers:
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C00A5C88 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     IppStopRouterDiscovery @ 0x1C018AA78 (IppStopRouterDiscovery.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
