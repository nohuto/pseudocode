/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C0099530
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0069190 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C008DDA0 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcAddGroupComplete @ 0x1C00A04E0 (IpFlcAddGroupComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C00A06E8 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A0888 (IppCreateMulticastSessionStateComplete.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     IppFillPathRodUnderLock @ 0x1C00CB114 (IppFillPathRodUnderLock.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C01845C0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0184710 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  _DWORD *v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_DWORD **)(a1 + 8);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 168);
      IppLeaveGroupAtFl(a1);
    }
    IppAddressTrace(
      4,
      (unsigned int)"Removing multicast group",
      *(_QWORD *)(*(_QWORD *)v4 + 40LL),
      **(_QWORD **)(a1 + 16),
      v4[2]);
    IppCleanupLocalAddress(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
