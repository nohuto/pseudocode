/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C002510C
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0003B14 (AleInspectConnectRequest.c)
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleReauthorizeConnection @ 0x1C0007D80 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0008220 (WfpAleReauthorizeInboundConnection.c)
 *     AleInspectBindRequest @ 0x1C001AE68 (AleInspectBindRequest.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004B2DC (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C004C384 (AleNotifyEndpointTeardown.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C005A800 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C00654F4 (TcpInspectFin.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0087B68 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B00FC (WfpAleAuthorizeAcceptComplete.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2680 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B39B0 (WfpAleAuthorizeAccept.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C015F338 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAleGetMyUserLuid @ 0x1C019F630 (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleInitializeEpochContext @ 0x1C0025478 (WfpAleInitializeEpochContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0160D6C (WfpAleCreateSecondaryAppMetaData.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019D2A8 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 SecondaryAppMetaData; // rsi
  __int64 v3; // rdi
  int v4; // edx
  void *v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  volatile signed __int32 *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // r9
  unsigned __int32 v13; // edx
  __int64 v14; // rax
  char v15; // r9
  unsigned __int32 v16; // edx
  __int64 v17; // rax
  __int64 v19; // rax
  volatile signed __int32 *v20; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v22; // [rsp+70h] [rbp+8h]
  volatile signed __int32 *v23; // [rsp+70h] [rbp+8h]

  SecondaryAppMetaData = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 552);
    *(_WORD *)(a1 + 42) = *(_WORD *)(v3 + 42);
    *(_DWORD *)(a1 + 512) = *(_DWORD *)(v3 + 512);
    *(_DWORD *)(a1 + 616) ^= (*(_DWORD *)(a1 + 616) ^ *(_DWORD *)(v3 + 616)) & 0x7FFFFFFF;
    v4 = *(_DWORD *)(a1 + 616);
    *(_QWORD *)(a1 + 704) = *(_QWORD *)(v3 + 704);
    v5 = *(void **)(v3 + 712);
    if ( v5 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v5, *(_QWORD *)(v3 + 720));
      if ( SecondaryAppMetaData )
        goto LABEL_39;
      v4 = *(_DWORD *)(a1 + 616);
      *(_QWORD *)(a1 + 720) = *(_QWORD *)(v3 + 720);
    }
    *(_DWORD *)(a1 + 616) = v4 & 0x7FFFFFFF;
    *(_DWORD *)(a1 + 620) = *(_DWORD *)(v3 + 620);
    *(_DWORD *)(v3 + 252) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 168), 0xFFFFFBFF);
    v6 = *(_DWORD *)(v3 + 32);
    if ( (v6 & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 516) = *(_DWORD *)(v3 + 516);
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
      v6 = *(_DWORD *)(v3 + 32);
    }
    if ( (v6 & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000u);
    v7 = *(_DWORD *)(v3 + 36);
    if ( (v7 & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 1u);
      v7 = *(_DWORD *)(v3 + 36);
    }
    if ( (v7 & 2) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 2u);
    v8 = *(_DWORD *)(v3 + 168);
    if ( (v8 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a1);
      v8 = *(_DWORD *)(v3 + 168);
    }
    if ( (v8 & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000000u);
      v8 = *(_DWORD *)(v3 + 168);
    }
    if ( (v8 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x10u);
    if ( (*(_DWORD *)(v3 + 32) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    v9 = *(volatile signed __int32 **)(v3 + 128);
    if ( v9 )
    {
      *(_QWORD *)(a1 + 128) = v9;
      _InterlockedIncrement(v9);
      if ( !*(_QWORD *)(a1 + 224) )
      {
        v19 = *(_QWORD *)(v3 + 224);
        if ( v19 )
        {
          *(_QWORD *)(a1 + 224) = v19;
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 24));
        }
      }
      v20 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
      if ( v20 )
        _InterlockedIncrement(v20);
    }
    v10 = *(_QWORD *)(v3 + 504);
    if ( v10 )
    {
      WfpAleIncrementWaitRefEx(v10 + 16, 1LL);
      *(_QWORD *)(a1 + 504) = *(_QWORD *)(v3 + 504);
    }
    v11 = *(_QWORD *)(v3 + 496);
    v22 = (volatile signed __int32 *)(v11 + 16);
    v12 = *(_BYTE *)(v11 + 21);
    do
      v13 = *v22;
    while ( (*v22 & 2) == 0
         && ((v13 & 1) != 0 || !v12 && v13 >= 4)
         && v13 != _InterlockedCompareExchange(v22, v13 + 4, v13) );
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(v3 + 496);
    v14 = *(_QWORD *)(v3 + 488);
    v23 = (volatile signed __int32 *)(v14 + 72);
    v15 = *(_BYTE *)(v14 + 77);
    do
      v16 = *v23;
    while ( (*v23 & 2) == 0
         && ((v16 & 1) != 0 || !v15 && v16 >= 4)
         && v16 != _InterlockedCompareExchange(v23, v16 + 4, v16) );
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(v3 + 488);
    if ( (*(_DWORD *)(a1 + 32) & 0x1000) == 0 )
    {
      _m_prefetchw((const void *)(a1 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000u) & 0x1000) == 0 )
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *(unsigned __int16 *)(a1 + 40),
                                 *(_DWORD *)(a1 + 24),
                                 (*(_DWORD *)(a1 + 32) >> 4) & 1,
                                 0,
                                 0,
                                 0LL,
                                 a1 + 328);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200u);
    v17 = *(_QWORD *)(v3 + 432);
    if ( v17 )
    {
      *(_QWORD *)(a1 + 432) = v17;
      *(_QWORD *)(v3 + 432) = 0LL;
    }
    if ( (*(_DWORD *)(v3 + 36) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10000u);
  }
LABEL_39:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, (int)"InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
