/*
 * XREFs of IppResolveNeighbor @ 0x1C000CC20
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpIndicateSendControl @ 0x1C0010060 (WfpIndicateSendControl.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IpNlpFastSendDatagram @ 0x1C00278C0 (IpNlpFastSendDatagram.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C007F7F0 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C00861B4 (IppDetectGatewayReachability.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C011E42C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0125F34 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C0164650 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C01659AC (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 *     IpFlcQueryNeighborReachability @ 0x1C016CD10 (IpFlcQueryNeighborReachability.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C000EAA4 (IppTimerReschedule.c)
 *     IppPendPacket @ 0x1C002ED30 (IppPendPacket.c)
 *     IppStartNeighborTimer @ 0x1C002F848 (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppFlushDropQueue @ 0x1C00920F4 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C0092180 (IppDropWaitQueue.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     IppUpdateNeighborReachability @ 0x1C0093D9C (IppUpdateNeighborReachability.c)
 *     IppNotifyNeighborResolution @ 0x1C015834C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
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
  int v18; // edx
  __int64 v19; // rdx
  int v20; // esi
  __int64 v21; // r14
  unsigned int v22; // esi
  int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  KIRQL v27; // al
  _QWORD *v28; // rcx
  KIRQL v29; // si
  _QWORD *v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // [rsp+38h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v34 = 0LL;
  v32 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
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
  if ( (v14 & 8) == 0 )
  {
    if ( *(int *)(a1 + 64) > 1 )
      goto LABEL_10;
    goto LABEL_68;
  }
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
    v18 = v15 - 1;
    if ( v18 )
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
      if ( (dword_1C01E9F14 & 0x40000000) != 0 )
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
    goto LABEL_50;
  }
  v19 = *(unsigned int *)(*(_QWORD *)(v4 + 40) + 36LL);
  LOBYTE(v14) = ((*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x200) == 0) & ~((unsigned __int8)v14 >> 5);
  if ( (v14 & 1) == 0 && (*(char *)(v4 + 400) >= 0 || (v19 & 0x800) == 0) )
  {
    if ( (dword_1C01E9F14 & 0x40000000) != 0 )
      IppTraceNeighborState(a1, 4LL, 9LL);
    *(_DWORD *)(a1 + 64) = 4;
    goto LABEL_17;
  }
  if ( (v19 & 0x10) != 0 )
  {
    if ( (dword_1C01E9F14 & 0x40000000) != 0 )
      IppTraceNeighborState(a1, 1LL, 9LL);
    *(_DWORD *)(a1 + 64) = 1;
    *(_BYTE *)(a1 + 71) = 3;
    IppStartNeighborTimer(v4 + 304, a1, (unsigned int)v11, *(unsigned int *)(v4 + 448));
LABEL_50:
    v24 = *(_DWORD *)(a1 + 92) - v11;
    if ( v24 > 0x7FFFFFFF )
      v24 = 0;
    if ( v24 > *(_DWORD *)(v4 + 448) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 328), a1 + 72);
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 304, a1, (unsigned int)v11, *(unsigned int *)(v4 + 448));
    }
    if ( a2
      && ((*(_BYTE *)(a2 + 178) & 4) == 0
       || *(char *)(v4 + 400) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) == 0) )
    {
      v25 = *(_QWORD *)(a1 + 96);
      v34 = v25;
      if ( v25
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL) + 92LL) & 0x40) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 0x40) == 0 )
      {
        v34 = a2;
      }
      else
      {
        v26 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 96) = v26;
        if ( v26 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 70) = 0;
        }
      }
      a2 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 71) == 3 )
    {
      v27 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v28 = (_QWORD *)(a1 + 184);
      v29 = v27;
      if ( (_QWORD *)*v28 == v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v30 = (_QWORD *)qword_1C01E62E8;
        if ( *(__int64 **)qword_1C01E62E8 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v28 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 192) = v30;
        *v30 = v28;
        qword_1C01E62E8 = a1 + 184;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, (PIO_WORKITEM_ROUTINE)IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v29);
    }
    v9 = v34;
    goto LABEL_68;
  }
  *(_DWORD *)(a1 + 32) = v11;
  IppUpdateNeighborReachability(a1, 0LL, 0LL);
LABEL_68:
  if ( !a2
    || (*(_BYTE *)(a2 + 178) & 4) != 0
    && *(char *)(v4 + 400) < 0
    && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) != 0 )
  {
    v31 = 0LL;
  }
  else
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v31 = *(_QWORD *)(v4 + 320);
    a2 = 0LL;
    *(_QWORD *)(v4 + 320) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v32, v9, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v31 )
    IppFlushDropQueue(v32, v31, 0LL);
  return a2 != 0;
}
