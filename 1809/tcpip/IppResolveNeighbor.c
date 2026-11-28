/*
 * XREFs of IppResolveNeighbor @ 0x1C0070F40
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0002664 (WfpIndicateSendControl.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     IpNlpFastSendDatagram @ 0x1C0071880 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppDetectGatewayReachability @ 0x1C009F72C (IppDetectGatewayReachability.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C7A0C (WfpIsLayerOffloadPossible.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01541A0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01595CC (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C018C700 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018DF60 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C006EAB0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x1C00B1FF8 (IppStartNeighborTimer.c)
 *     IppPendPacket @ 0x1C00C91B4 (IppPendPacket.c)
 *     IppFlushDropQueue @ 0x1C00CCBE4 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00CCC70 (IppDropWaitQueue.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     IppUpdateNeighborReachability @ 0x1C00D4F98 (IppUpdateNeighborReachability.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 *     IppNotifyNeighborResolution @ 0x1C018380C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0183D28 (IppTraceNeighborState.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rsi
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rbx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int started; // eax
  unsigned int v20; // eax
  __int64 v21; // rax
  KIRQL v22; // al
  _QWORD *v23; // rcx
  KIRQL v24; // r12
  _QWORD *v25; // rdx
  __int64 v27; // r14
  int v28; // esi
  int v29; // ecx
  unsigned int v30; // esi
  __int64 v31; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  char v33; // si
  char v34; // r14
  __int64 v35; // rax
  __int64 v36; // rbx
  int LockArray_high; // edx
  char v38; // [rsp+60h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v40 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a1 + 64) == 5 )
  {
    if ( (unsigned int)(v12 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 444) )
      goto LABEL_3;
LABEL_11:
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
  if ( *(_DWORD *)(a1 + 64) == 6 )
    goto LABEL_11;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 296) )
    ;
  v13 = *(unsigned __int8 *)(a1 + 69);
  if ( a3 )
  {
    LOBYTE(v13) = v13 | 0x10;
    *(_BYTE *)(a1 + 69) = v13;
  }
  v14 = *(_DWORD *)(a1 + 64);
  if ( (v13 & 8) == 0 )
  {
    if ( v14 <= 1 )
      goto LABEL_56;
LABEL_107:
    if ( a3 )
      IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 28) = v11;
    return 1;
  }
  v15 = (unsigned int)(v11 - *(_DWORD *)(a1 + 32));
  if ( (unsigned int)(v14 - 2) <= 1 )
    goto LABEL_107;
  v16 = 1LL;
  if ( v14 )
  {
    v17 = v14 - 1;
    if ( v17 )
    {
      v18 = (unsigned int)(v17 - 3);
      if ( (_DWORD)v18 && ((_DWORD)v18 != 1 || (unsigned int)v15 <= *(_DWORD *)(v4 + 444)) )
        goto LABEL_107;
LABEL_70:
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v18)
        && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x1000) != 0
        && (*(_BYTE *)(v4 + 404) & 4) != 0 )
      {
        goto LABEL_107;
      }
      if ( (byte_1C0206F37 & 0x40) != 0 )
        IppTraceNeighborState(a1, 2LL, 9LL);
      *(_DWORD *)(a1 + 64) = 2;
      *(_BYTE *)(a1 + 71) = 3;
      v27 = *(_QWORD *)(v4 + 328);
      v28 = 1;
      v29 = *(_DWORD *)(a1 + 88);
      if ( !a4 )
        v28 = 10;
      v30 = v11 + v28;
      if ( !v30 )
        v30 = 1;
      *(_DWORD *)(a1 + 92) = v30;
      if ( v29 )
      {
        if ( (int)(v30 - v29) >= 0 )
          goto LABEL_107;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v27) )
        RtlResumeTimerWheel(v27, (unsigned int)v11);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v27, a1 + 72) )
        goto LABEL_107;
      KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
      if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete )
        goto LABEL_106;
      if ( IppTimerNextExpirationTick && (int)(v30 - IppTimerNextExpirationTick) >= 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v31 = 5000000 * (v30 - (unsigned __int64)(unsigned int)v11);
        if ( v31 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
        {
LABEL_106:
          KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
          goto LABEL_107;
        }
        ++IppTimerRescheduleCountDueToTimerRebasing;
      }
      else
      {
        IppTimerNextExpirationTick = v30;
      }
      if ( !IppTimerRescheduleInProgress )
      {
        if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
        {
          IppTimerNextExpirationTick = v11 + 1;
          if ( (_DWORD)v11 == -1 )
            IppTimerNextExpirationTick = 1;
        }
        v33 = IppTimerAperiodicMode;
        v34 = IppTimerNextExpirationInterruptTime;
        v38 = 0;
        if ( IppTimerNextExpirationTick )
        {
          IppTimerStopped = 0;
          if ( IppTimerNextExpirationTick - (int)v11 > 0 )
            v16 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
          v35 = v16 + MEMORY[0xFFFFF78000000008];
          v36 = -v16;
          IppTimerNextExpirationInterruptTime = v35;
          if ( v36 > 0 )
            v36 = -1LL;
          v38 = v36;
          IppTimerLastSetDueTime = v36;
          IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v36, 0, &IppTimeoutDpc);
        }
        else if ( !IppTimerStopped )
        {
          IppTimerStopped = 1;
          KeCancelTimer(&IppTimer);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          McTemplateK0qqqqqxxiq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            LockArray_high,
            v31,
            0,
            LockArray_high,
            0,
            v11,
            IppTimerNextExpirationTick,
            v34,
            IppTimerNextExpirationInterruptTime,
            v38,
            v33);
        }
      }
      goto LABEL_106;
    }
  }
  else
  {
    v18 = *(unsigned int *)(*(_QWORD *)(v4 + 40) + 36LL);
    if ( ((v18 & 0x200) != 0 || (v13 & 0x20) != 0) && (*(char *)(v4 + 400) >= 0 || (v18 & 0x800) == 0) )
    {
      if ( (byte_1C0206F37 & 0x40) != 0 )
        IppTraceNeighborState(a1, 4LL, 9LL);
      *(_DWORD *)(a1 + 64) = 4;
      goto LABEL_70;
    }
    if ( (v18 & 0x10) == 0 )
    {
      *(_DWORD *)(a1 + 32) = v11;
      IppUpdateNeighborReachability(a1, 0LL, 0LL);
      goto LABEL_56;
    }
    if ( (byte_1C0206F37 & 0x40) != 0 )
      IppTraceNeighborState(a1, 1LL, 9LL);
    *(_DWORD *)(a1 + 64) = 1;
    *(_BYTE *)(a1 + 71) = 3;
    started = TtStartTimerEx(*(_QWORD *)(v4 + 328), a1 + 72, v11, *(_DWORD *)(v4 + 448));
    if ( started )
      IppTimerUpdateNextExpirationTick((unsigned int)v11, started);
  }
  v20 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 92) - v11) <= 0x7FFFFFFF )
    v20 = *(_DWORD *)(a1 + 92) - v11;
  if ( v20 > *(_DWORD *)(v4 + 448) )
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
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9
      && (v13 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 0x40) != 0)
      && (*(_DWORD *)(v13 + 92) & 0x40) == 0 )
    {
      v9 = a2;
    }
    else
    {
      v21 = IppPendPacket(a2, v13, v15);
      *(_QWORD *)(a1 + 96) = v21;
      if ( v21 )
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
    v22 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
    v23 = (_QWORD *)(a1 + 120);
    v24 = v22;
    if ( (_QWORD *)*v23 == v23 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      v25 = (_QWORD *)qword_1C0203308;
      if ( *(__int64 **)qword_1C0203308 != &IppNSWorkerQueue )
        __fastfail(3u);
      *v23 = &IppNSWorkerQueue;
      *(_QWORD *)(a1 + 128) = v25;
      *v25 = v23;
      qword_1C0203308 = a1 + 120;
    }
    if ( !IppNSWorkItemScheduled )
    {
      IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
      IppNSWorkItemScheduled = 1;
    }
    KeReleaseSpinLock(&IppNSWorkItemLock, v24);
  }
LABEL_56:
  if ( a2
    && ((*(_BYTE *)(a2 + 178) & 4) == 0
     || *(char *)(v4 + 400) >= 0
     || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) == 0) )
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v8 = *(_QWORD *)(v4 + 320);
    a2 = 0LL;
    *(_QWORD *)(v4 + 320) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v40, v9, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v8 )
    IppFlushDropQueue(v40, v8, 0LL);
  return a2 != 0;
}
