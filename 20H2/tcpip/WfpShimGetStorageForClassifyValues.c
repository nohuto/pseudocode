/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x1C0008F68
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
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095944 (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(_SLIST_ENTRY **a1, _QWORD *a2, _BYTE *a3, KIRQL *a4)
{
  __int64 CurrentIrql; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  _SLIST_ENTRY *v12; // rbp
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  KIRQL v18; // bl
  _DWORD *v19; // rdx

  v9 = 1;
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      CurrentIrql = WfpRaiseIrqlToDispatchLevel();
      *a4 = CurrentIrql;
      *a3 = 1;
    }
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = gPerProcessorContext;
  if ( *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, a1) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, a2) )
        return v9;
      v12 = *a1;
      v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v14 = *(_DWORD *)gIncomingValuesLookasideList - 1;
      if ( v13 < *(_DWORD *)gIncomingValuesLookasideList )
        v14 = v13;
      v15 = v14;
      v16 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v17 = *(_QWORD *)(v16 + 8 * v15);
      if ( !*(_BYTE *)(v17 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v16 + 8 * v15));
      ++*(_DWORD *)(v17 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, v12);
      }
      else
      {
        ++*(_DWORD *)(v17 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v17 + 56))(v12, v17);
      }
    }
    *a1 = 0LL;
    v9 = 0;
    *a2 = 0LL;
    if ( a3 && *a3 )
    {
      v18 = *a4;
      if ( gWfpPerProContext )
      {
        v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v19 - 4) <= 1 )
          *v19 = 0;
      }
      KeLowerIrql(v18);
      return 0;
    }
  }
  else
  {
    *a1 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    *a2 = v10[9 * CurrentIrql + 2];
    LOBYTE(v10[9 * CurrentIrql + 4]) = 1;
  }
  return v9;
}
