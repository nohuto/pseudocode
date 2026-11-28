/*
 * XREFs of IppResolveNeighbor @ 0x1C006CB80
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00093C0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     IpNlpFastSendDatagram @ 0x1C002CFD0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     WfpIndicateSendControl @ 0x1C006357C (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDetectGatewayReachability @ 0x1C009487C (IppDetectGatewayReachability.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01554B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C015A97C (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C018D900 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018F180 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     TtStartTimerEx @ 0x1C006B7AC (TtStartTimerEx.c)
 *     IppTimerReschedule @ 0x1C006E4D8 (IppTimerReschedule.c)
 *     IppDropWaitQueue @ 0x1C00862E8 (IppDropWaitQueue.c)
 *     IppPendPacket @ 0x1C008BE10 (IppPendPacket.c)
 *     IppFlushDropQueue @ 0x1C008EF50 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     IppUpdateNeighborReachability @ 0x1C0092880 (IppUpdateNeighborReachability.c)
 *     IppStartNeighborTimer @ 0x1C00945EC (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 *     IppNotifyNeighborResolution @ 0x1C0184F64 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0185510 (IppTraceNeighborState.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r14
  __int64 v9; // r12
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // esi
  __int64 v21; // r14
  unsigned int v22; // esi
  int v23; // ecx
  unsigned int started; // eax
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  KIRQL v28; // al
  _QWORD *v29; // rcx
  KIRQL v30; // si
  _QWORD *v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // [rsp+38h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  __int64 v35; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v35 = 0LL;
  v33 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v13 = *(_DWORD *)(a1 + 64) - 5;
  if ( !v13 )
  {
    if ( (unsigned int)(v12 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 444) )
      goto LABEL_3;
LABEL_41:
    *(_DWORD *)(a1 + 28) = v12;
    if ( a3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
      while ( *(_DWORD *)(v4 + 296) )
        ;
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  if ( v13 == 1 )
    goto LABEL_41;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 296) )
    ;
  v14 = *(unsigned __int8 *)(a1 + 69);
  if ( a3 )
  {
    LOBYTE(v14) = v14 | 0x10;
    *(_BYTE *)(a1 + 69) = v14;
  }
  if ( (v14 & 8) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 64);
    v16 = (unsigned int)(v11 - *(_DWORD *)(a1 + 32));
    if ( v15 < 4 && v15 >= 2 )
    {
LABEL_10:
      if ( a3 )
        IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(a1 + 28) = v11;
      return 1;
    }
    if ( v15 )
    {
      v18 = (unsigned int)(v15 - 1);
      if ( (_DWORD)v18 )
      {
        v19 = (unsigned int)(v18 - 3);
        if ( (_DWORD)v19 && ((_DWORD)v19 != 1 || (unsigned int)v16 <= *(_DWORD *)(v4 + 444)) )
          goto LABEL_10;
LABEL_17:
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v19, v16)
          && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x1000) != 0
          && (*(_BYTE *)(v4 + 404) & 4) != 0 )
        {
          goto LABEL_10;
        }
        if ( (byte_1C020ACB7 & 0x40) != 0 )
          IppTraceNeighborState(a1, 2LL, 9LL);
        *(_DWORD *)(a1 + 64) = 2;
        v20 = 10;
        *(_BYTE *)(a1 + 71) = 3;
        v21 = *(_QWORD *)(v4 + 328);
        if ( a4 )
          v20 = 1;
        v22 = v11 + v20;
        if ( !v22 )
          v22 = 1;
        v23 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v22;
        if ( v23 )
        {
          if ( (int)(v22 - v23) >= 0 )
            goto LABEL_10;
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v21) )
          RtlResumeTimerWheel(v21, (unsigned int)v11);
        if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v21, a1 + 72) )
          goto LABEL_10;
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete )
          goto LABEL_36;
        if ( IppTimerNextExpirationTick && (int)(v22 - IppTimerNextExpirationTick) >= 0 )
        {
          if ( (__int64)(5000000 * (v22 - (unsigned __int64)(unsigned int)v11)) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                                                                           - KeQueryUnbiasedInterruptTime()
                                                                                           - IppTimerLastSetDueTime) )
          {
LABEL_36:
            KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
            goto LABEL_10;
          }
          ++IppTimerRescheduleCountDueToTimerRebasing;
        }
        else
        {
          IppTimerNextExpirationTick = v22;
        }
        if ( !IppTimerRescheduleInProgress )
        {
          if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
          {
            IppTimerNextExpirationTick = v11 + 1;
            if ( (_DWORD)v11 == -1 )
              IppTimerNextExpirationTick = 1;
          }
          IppTimerReschedule((unsigned int)v11, (unsigned __int8)IppTimerAperiodicMode);
        }
        goto LABEL_36;
      }
    }
    else
    {
      v19 = *(unsigned int *)(*(_QWORD *)(v4 + 40) + 36LL);
      LOBYTE(v14) = ((*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x200) == 0) & ~((unsigned __int8)v14 >> 5);
      if ( (v14 & 1) == 0 && (*(char *)(v4 + 400) >= 0 || (v19 & 0x800) == 0) )
      {
        if ( (byte_1C020ACB7 & 0x40) != 0 )
          IppTraceNeighborState(a1, 4LL, 9LL);
        *(_DWORD *)(a1 + 64) = 4;
        goto LABEL_17;
      }
      if ( (v19 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 32) = v11;
        IppUpdateNeighborReachability(a1, 0LL, 0LL);
        goto LABEL_68;
      }
      if ( (byte_1C020ACB7 & 0x40) != 0 )
        IppTraceNeighborState(a1, 1LL, 9LL);
      *(_DWORD *)(a1 + 64) = 1;
      *(_BYTE *)(a1 + 71) = 3;
      started = TtStartTimerEx(*(_QWORD *)(v4 + 328), a1 + 72, v11, *(_DWORD *)(v4 + 448));
      if ( started )
        IppTimerUpdateNextExpirationTick(v11, started);
    }
    v25 = *(_DWORD *)(a1 + 92) - v11;
    if ( v25 > 0x7FFFFFFF )
      v25 = 0;
    if ( v25 > *(_DWORD *)(v4 + 448) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 328));
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 304, a1, (unsigned int)v11, *(unsigned int *)(v4 + 448));
    }
    if ( a2
      && ((*(_BYTE *)(a2 + 178) & 4) == 0
       || *(char *)(v4 + 400) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) == 0) )
    {
      v26 = *(_QWORD *)(a1 + 96);
      v35 = v26;
      if ( v26
        && (v18 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL) + 92LL) & 0x40) != 0)
        && (*(_DWORD *)(v18 + 92) & 0x40) == 0 )
      {
        v35 = a2;
      }
      else
      {
        v27 = IppPendPacket(a2, v18);
        *(_QWORD *)(a1 + 96) = v27;
        if ( v27 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0);
          *(_BYTE *)(a1 + 70) = 0;
        }
      }
      a2 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 71) == 3 )
    {
      v28 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v29 = (_QWORD *)(a1 + 120);
      v30 = v28;
      if ( (_QWORD *)*v29 == v29 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v31 = (_QWORD *)qword_1C02071F8;
        if ( *(__int64 **)qword_1C02071F8 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v29 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 128) = v31;
        *v31 = v29;
        qword_1C02071F8 = a1 + 120;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v30);
    }
    v9 = v35;
  }
  else if ( *(int *)(a1 + 64) > 1 )
  {
    goto LABEL_10;
  }
LABEL_68:
  if ( !a2
    || (*(_BYTE *)(a2 + 178) & 4) != 0
    && *(char *)(v4 + 400) < 0
    && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) != 0 )
  {
    v32 = 0LL;
  }
  else
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v32 = *(_QWORD *)(v4 + 320);
    a2 = 0LL;
    *(_QWORD *)(v4 + 320) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v33, v9, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0);
  }
  if ( v32 )
    IppFlushDropQueue(v33, v32, 0LL);
  return a2 != 0;
}
