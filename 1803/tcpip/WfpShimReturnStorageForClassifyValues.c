/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C000496C
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0121600 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0125518 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0126140 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0126640 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0126D7C (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  KIRQL v9; // di
  _DWORD *v10; // rcx
  _SLIST_ENTRY *v11; // rbp
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi
  _SLIST_ENTRY *v16; // rbp
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdi

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *a1 == *((_SLIST_ENTRY **)gPerProcessorContext + 9 * v4 + 3) )
  {
    *((_BYTE *)gPerProcessorContext + 72 * v4 + 32) = 0;
  }
  else
  {
    v11 = *a2;
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *((_QWORD *)gMetadataLookasideList + 4);
    v14 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    if ( v12 < *(_DWORD *)gMetadataLookasideList )
      v14 = v12;
    v15 = *(_QWORD *)(v13 + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v13 + 8 * v14));
    ++*(_DWORD *)(v15 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, v11);
    }
    else
    {
      ++*(_DWORD *)(v15 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(v11, v15);
    }
    v16 = *a1;
    v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v18 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v19 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v17 < *(_DWORD *)gIncomingValuesLookasideList )
      v19 = v17;
    v20 = *(_QWORD *)(v18 + 8 * v19);
    if ( !*(_BYTE *)(v20 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v18 + 8 * v19));
    ++*(_DWORD *)(v20 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, v16);
    }
    else
    {
      ++*(_DWORD *)(v20 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v20 + 56))(v16, v20);
    }
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v9 = *a4;
    if ( gWfpPerProContext )
    {
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 5 || *v10 == 4 )
        *v10 = 0;
    }
    KeLowerIrql(v9);
  }
}
