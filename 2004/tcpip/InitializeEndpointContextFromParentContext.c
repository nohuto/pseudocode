/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C0016210
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C000C538 (WfpAleAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C000EE18 (AleInspectConnectRequest.c)
 *     WfpAleAuthorizeAccept @ 0x1C0012860 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeConnection @ 0x1C0018CA0 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C00190A0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00199B8 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0019C50 (WfpAlepFlowEstablishedNotification.c)
 *     TcpInspectFin @ 0x1C002EF10 (TcpInspectFin.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0035510 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0043458 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0046D2C (WfpAleAuthorizeConnectComplete.c)
 *     AleNotifyEndpointTeardown @ 0x1C00492C4 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004BDA8 (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C004F93C (AleInspectBindRequest.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C005C534 (WfpOptionalInitializeEndpoint.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0077840 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132034 (WfpAleCanPermitTcpDatagramGroup.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0141894 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     WfpAleGetMyUserLuid @ 0x1C0185124 (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00165C0 (WfpAleInitializeEpochContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0133978 (WfpAleCreateSecondaryAppMetaData.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0182860 (IPSecSetRequireSecurityOnEndpoint.c)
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
  int v11; // ebp
  __int64 v12; // rax
  char v13; // r9
  unsigned __int32 v14; // edx
  __int64 v15; // rax
  char v16; // r9
  unsigned __int32 v17; // edx
  bool v18; // zf
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  __int64 v21; // rax
  __int64 v23; // rax
  volatile signed __int32 *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 *v26; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v27; // [rsp+80h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  SecondaryAppMetaData = 0LL;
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
        goto LABEL_43;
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
        v23 = *(_QWORD *)(v3 + 224);
        if ( v23 )
        {
          *(_QWORD *)(a1 + 224) = v23;
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 24));
        }
      }
      v24 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
      if ( v24 )
        _InterlockedIncrement(v24);
    }
    v10 = *(_QWORD *)(v3 + 504);
    v11 = 1;
    if ( v10 )
    {
      WfpAleIncrementWaitRefEx(v10 + 16, 1LL);
      *(_QWORD *)(a1 + 504) = *(_QWORD *)(v3 + 504);
    }
    v12 = *(_QWORD *)(v3 + 496);
    v26 = (volatile signed __int32 *)(v12 + 16);
    v13 = *(_BYTE *)(v12 + 21);
    do
      v14 = *v26;
    while ( (*v26 & 2) == 0
         && ((v14 & 1) != 0 || !v13 && v14 >= 4)
         && v14 != _InterlockedCompareExchange(v26, v14 + 4, v14) );
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(v3 + 496);
    v15 = *(_QWORD *)(v3 + 488);
    v27 = (volatile signed __int32 *)(v15 + 72);
    v16 = *(_BYTE *)(v15 + 77);
    do
      v17 = *v27;
    while ( (*v27 & 2) == 0
         && ((v17 & 1) != 0 || !v16 && v17 >= 4)
         && v17 != _InterlockedCompareExchange(v27, v17 + 4, v17) );
    v18 = (*(_DWORD *)(a1 + 32) & 0x1000) == 0;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(v3 + 488);
    if ( v18 )
    {
      _m_prefetchw((const void *)(a1 + 32));
      v19 = *(_DWORD *)(a1 + 32);
      do
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v19 | 0x1000, v19);
      }
      while ( v20 != v19 );
      if ( (v19 & 0x1000) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          v11 = 0;
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *(unsigned __int16 *)(a1 + 40),
                                 *(_DWORD *)(a1 + 24),
                                 v11,
                                 0,
                                 0,
                                 0LL,
                                 a1 + 328);
      }
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200u);
    v21 = *(_QWORD *)(v3 + 432);
    if ( v21 )
    {
      *(_QWORD *)(a1 + 432) = v21;
      *(_QWORD *)(v3 + 432) = 0LL;
    }
    if ( (*(_DWORD *)(v3 + 36) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10000u);
  }
LABEL_43:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
