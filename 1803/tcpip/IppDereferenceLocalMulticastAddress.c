/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C0009F1C
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0009840 (Ipv6EnumerateAllPaths.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x1C0041D9C (IppEvaluateSortInformation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C005E430 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcAddGroupComplete @ 0x1C00818C0 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0089864 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C008997C (IppModifyMulticastSessionState.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C01592C0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0159450 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  IppDereferenceLocalMulticastAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
