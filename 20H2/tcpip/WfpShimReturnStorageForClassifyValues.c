/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C0007788
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00067A0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F0CC (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C00A61F8 (WfpAlepAuthorizeAcceptOld.c)
 *     TlShimDirectClassify @ 0x1C0127094 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C012871C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0128CE0 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012D060 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012DD00 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012E25C (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C012EA28 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _BYTE *v7; // rsi
  __int64 v10; // rdi
  KIRQL v11; // di
  _DWORD *v12; // rdx
  _SLIST_ENTRY *v13; // rsi
  unsigned int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdi
  _SLIST_ENTRY *v18; // rsi
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdi

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = gPerProcessorContext;
  v10 = 9 * v4;
  KfdReleaseTerminatingFilters((*a2)[39].Next);
  if ( *a1 == *(_SLIST_ENTRY **)&v7[8 * v10 + 24] )
  {
    v7[8 * v10 + 32] = 0;
  }
  else
  {
    v13 = *a2;
    v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v15 = *((_QWORD *)gMetadataLookasideList + 4);
    v16 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    if ( v14 < *(_DWORD *)gMetadataLookasideList )
      v16 = v14;
    v17 = *(_QWORD *)(v15 + 8 * v16);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v15 + 8 * v16));
    ++*(_DWORD *)(v17 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, v13);
    }
    else
    {
      ++*(_DWORD *)(v17 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v17 + 56))(v13, v17);
    }
    v18 = *a1;
    v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v20 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v21 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v19 < *(_DWORD *)gIncomingValuesLookasideList )
      v21 = v19;
    v22 = *(_QWORD *)(v20 + 8 * v21);
    if ( !*(_BYTE *)(v22 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v20 + 8 * v21));
    ++*(_DWORD *)(v22 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, v18);
    }
    else
    {
      ++*(_DWORD *)(v22 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v22 + 56))(v18, v22);
    }
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v11 = *a4;
    if ( gWfpPerProContext )
    {
      v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v12 - 4) <= 1 )
        *v12 = 0;
    }
    KeLowerIrql(v11);
  }
}
