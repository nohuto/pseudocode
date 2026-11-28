/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C00277D0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C005C2C0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C0082E74 (WfpAleStreamLayerChanged.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0083178 (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C011EF28 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016DF28 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     CarReleaseCacheAwareReference @ 0x1C006B9C0 (CarReleaseCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 */

__int64 __fastcall IpNlpDereferenceNextHop(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // ecx
  __int64 v5; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    if ( a1[6] == 3 )
    {
      v5 = *((_QWORD *)a1 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 384), &LockHandle);
      while ( *(_DWORD *)(v5 + 392) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock((__int64)a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return IppDereferenceInterface((PVOID)v5);
    }
    else
    {
      result = CarReleaseCacheAwareReference(*((_QWORD *)a1 + 4), a2);
      if ( (_BYTE)result )
        return IppCleanupLocalAddress(a1);
    }
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    v4 = a1[1];
    if ( v4 == 2 )
    {
      v4 = 2;
      if ( (*((_BYTE *)a1 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 336LL) + 56LL));
        v4 = a1[1];
      }
    }
    if ( v4 <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1 + 1, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(a1);
  }
  return result;
}
