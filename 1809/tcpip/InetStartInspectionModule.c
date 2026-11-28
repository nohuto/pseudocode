/*
 * XREFs of InetStartInspectionModule @ 0x1C00B6CB8
 * Callers:
 *     InetStartInspectModule @ 0x1C00B4C40 (InetStartInspectModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00B4ECC (InetInitializeWFPGlobalTriageBlock.c)
 *     WfpHistogramCreate @ 0x1C00B72C0 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B7744 (WfpCreatePerProcessorLookasideList.c)
 *     ReadExemptPortList @ 0x1C00C4CC8 (ReadExemptPortList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpHistogramDelete @ 0x1C0175148 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 *     IPsecWfpDispatchTableInit @ 0x1C025AAE8 (IPsecWfpDispatchTableInit.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r15
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  __int64 PerProcessorLookasideList; // rbx
  ULONG ActiveProcessorCount; // r12d
  ULONG v6; // r14d
  __int64 v7; // rdi
  __int64 v8; // rax
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r14
  _SLIST_ENTRY *v14; // r12
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdi
  _SLIST_ENTRY *v20; // r12
  unsigned int v21; // r8d
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdi
  int v26; // [rsp+30h] [rbp-D8h]
  int v27; // [rsp+30h] [rbp-D8h]
  _QWORD v28[44]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v29[10]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(v28, 0, sizeof(v28));
  memset(v29, 0, 0x48uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v28[0] = InetInspectCreateEndpoint;
  v28[1] = InetInspectCleanupEndpoint;
  v28[2] = IppInspectLookupNlClientFlags;
  v28[3] = IppInspectInjectTlSend;
  v28[4] = IppInspectBuildHeaders;
  v28[5] = IppInspectSkipNetworkLayerHeaders;
  v28[6] = IppInspectFillIpv4PacketChecksum;
  v28[7] = IppInspectInjectRawSend;
  v28[8] = IppInspectInjectForward;
  v28[9] = IppInspectInjectReceive;
  v28[10] = WfpAlePendOperation;
  v28[11] = WfpAleCompleteOperation;
  v28[12] = WfpAleFreeAleIpsecContext;
  v28[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v28[14] = WfpAleLookupNlSessionState;
  v28[15] = WfpAleRequestEndpointDeleteNotification;
  v28[16] = WfpAleCancelEndpointDeleteNotification;
  v28[17] = WfpAleForceReclassifyLayer;
  v28[18] = FwppStreamInject;
  v28[19] = FwppStreamContinue;
  v28[20] = FwppCopyStreamDataToBuffer;
  v28[21] = FwppAdvanceStreamDataPastOffset;
  v28[22] = FwppTruncateStreamDataAfterOffset;
  v28[23] = WfpAleAcquireEndpointContextFromHandle;
  v28[24] = WfpAleReleaseEndpointContext;
  v28[25] = WfpAleAcquireStackEndpoint;
  v28[26] = WfpAleReleaseStackEndpoint;
  v28[27] = WfpAleFindAndAcquireTcb;
  v28[28] = IppInspectInitializeRawSendSessionInfo;
  v28[29] = IppInspectCleanupRawSendSessionInfo;
  v28[30] = WfpAleEdgeTraversalQuery;
  v28[31] = AleQueryConnectionRedirectState;
  v28[32] = AleRequestConnectionAbort;
  v28[33] = AleQueryConnectionSioFormatRedirectRecords;
  v28[34] = AleProxiedEndpointClassifiableFieldGet;
  v28[35] = AleProxiedEndpointMetadataValueGet;
  v28[36] = AleProxiedEndpointWasRedirectedToProxy;
  v28[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v28[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v28[39] = AleProxiedEndpointReferenceEndpoint;
  v28[40] = WfpAleReleaseEndpointContext;
  v28[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v28[42] = WfpAleEDPPolicyChangedForProcess;
  v28[43] = WfpProcessTokenUpdate;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v29[4] = IPsecPacketStateClone;
  v29[5] = IPSecCleanupPacketState;
  v29[6] = WfppTaggedContextInit;
  v29[7] = WfppTaggedContextClone;
  v29[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v29);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
  }
  if ( v3 )
  {
    v10 = v3;
    v11 = "KfdRegisterLayerEventNotify";
LABEL_21:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v11, v10);
LABEL_17:
    if ( !PerProcessorLookasideList )
      return (unsigned int)PerProcessorLookasideList;
    goto LABEL_22;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                592LL,
                                1886418758,
                                0,
                                &gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v26) = 0;
    WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 656LL, 1886418758, v26, &gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 0x70707746u, &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      gWfpPerProContext = (__int64)gPerProcessorContext;
      KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v28, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v6 = 0;
      if ( ActiveProcessorCount )
      {
        v7 = 0LL;
        do
        {
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gMetadataLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v6 + 2);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gIncomingValuesLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v6 + 3);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x158uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 5);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x88uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          **(_DWORD **)((char *)gPerProcessorContext + v7) = 0;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x418uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 1);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          v8 = WfpHistogramCreate();
          v2 = gPerProcessorContext;
          *(_QWORD *)((char *)gPerProcessorContext + v7 + 64) = v8;
          if ( !*(_QWORD *)((char *)gPerProcessorContext + v7 + 64) )
          {
            v10 = -1073741801;
            v11 = "WfpHistogramCreate";
            goto LABEL_21;
          }
          ++v6;
          v7 += 72LL;
        }
        while ( v6 < ActiveProcessorCount );
      }
      LOWORD(v27) = 0;
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    640LL,
                                    1145398610,
                                    v27,
                                    &gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        IPsecWfpDispatchTableInit();
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_1C0204448 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_1C0204450 = (__int64)IPsecTransformClearTextPacket;
        qword_1C0204458 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_1C0204460 = (__int64)IPsecIsUdpEspPacket;
        IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
        ReadExemptPortList();
        goto LABEL_17;
      }
    }
  }
LABEL_22:
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v12 = 0LL;
      v13 = 0LL;
      do
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v13 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v13));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v13 + 40));
        v14 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v12 + 24);
        v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v16 = *(_DWORD *)gIncomingValuesLookasideList - 1;
        if ( v15 < *(_DWORD *)gIncomingValuesLookasideList )
          v16 = v15;
        v17 = v16;
        v18 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v19 = *(_QWORD *)(v18 + 8 * v17);
        if ( !*(_BYTE *)(v19 + 112) )
          PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v18 + 8 * v17));
        ++*(_DWORD *)(v19 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, v14);
        }
        else
        {
          ++*(_DWORD *)(v19 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v19 + 56))(v14, v19);
        }
        v20 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v12 + 16);
        v21 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v22 = *(_DWORD *)gMetadataLookasideList - 1;
        if ( v21 < *(_DWORD *)gMetadataLookasideList )
          v22 = v21;
        v23 = v22;
        v24 = *((_QWORD *)gMetadataLookasideList + 4);
        v25 = *(_QWORD *)(v24 + 8 * v23);
        if ( !*(_BYTE *)(v25 + 112) )
          PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v24 + 8 * v23));
        ++*(_DWORD *)(v25 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v25) < *(_WORD *)(v25 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, v20);
        }
        else
        {
          ++*(_DWORD *)(v25 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v25 + 56))(v20, v25);
        }
        if ( *(_QWORD *)((char *)gPerProcessorContext + v12 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v12 + 64) = 0LL;
        }
        v13 += 72LL;
        v12 += 72LL;
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
