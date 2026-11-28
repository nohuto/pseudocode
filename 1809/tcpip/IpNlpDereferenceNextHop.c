/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C008A800
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0021B00 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0041A00 (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C0154A58 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0195A38 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 */

void __fastcall IpNlpDereferenceNextHop(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)a1 == 1634496585 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
      while ( *(_DWORD *)(v4 + 392) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(int *)(v4 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v4);
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v3
                                        + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a1);
      }
    }
  }
  else if ( *(_DWORD *)a1 == 1701736521 )
  {
    v2 = *(_DWORD *)(a1 + 4);
    if ( v2 == 2 )
    {
      v2 = 2;
      if ( (*(_BYTE *)(a1 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) + 56LL));
        v2 = *(_DWORD *)(a1 + 4);
      }
    }
    if ( v2 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a1);
  }
}
