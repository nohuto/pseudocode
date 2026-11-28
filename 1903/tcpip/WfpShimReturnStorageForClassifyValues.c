/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C00A641C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0157040 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C015A540 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C015B1C8 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015B724 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015BF34 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _BYTE *v7; // rsi
  __int64 v10; // rdi
  _SLIST_ENTRY *v11; // rsi
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi
  _SLIST_ENTRY *v16; // rsi
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdi
  KIRQL v21; // di
  _DWORD *v22; // rdx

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
    v11 = *a2;
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *((_QWORD *)gMetadataLookasideList + 4);
    v14 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    if ( v12 < *(_DWORD *)gMetadataLookasideList )
      v14 = v12;
    v15 = *(_QWORD *)(v13 + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v13 + 8 * v14));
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
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v18 + 8 * v19));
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
    v21 = *a4;
    if ( gWfpPerProContext )
    {
      v22 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v22 - 4) <= 1 )
        *v22 = 0;
    }
    KeLowerIrql(v21);
  }
}
