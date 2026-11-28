/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C00BFDD0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01556B0 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0158B80 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C01597E0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0159D1C (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015A4E4 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _SLIST_ENTRY *v9; // rbp
  unsigned int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdi
  _SLIST_ENTRY *v14; // rbp
  unsigned int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdi
  KIRQL v19; // di
  _DWORD *v20; // rdx

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *a1 == *((_SLIST_ENTRY **)gPerProcessorContext + 9 * v4 + 3) )
  {
    *((_BYTE *)gPerProcessorContext + 72 * v4 + 32) = 0;
  }
  else
  {
    v9 = *a2;
    v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v11 = *((_QWORD *)gMetadataLookasideList + 4);
    v12 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
    if ( v10 < *(_DWORD *)gMetadataLookasideList )
      v12 = v10;
    v13 = *(_QWORD *)(v11 + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v11 + 8 * v12));
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v9);
    }
    else
    {
      ++*(_DWORD *)(v13 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(v9, v13);
    }
    v14 = *a1;
    v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v16 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v17 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v15 < *(_DWORD *)gIncomingValuesLookasideList )
      v17 = v15;
    v18 = *(_QWORD *)(v16 + 8 * v17);
    if ( !*(_BYTE *)(v18 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v16 + 8 * v17));
    ++*(_DWORD *)(v18 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v14);
    }
    else
    {
      ++*(_DWORD *)(v18 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v18 + 56))(v14, v18);
    }
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v19 = *a4;
    if ( gWfpPerProContext )
    {
      v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v20 - 4) <= 1 )
        *v20 = 0;
    }
    KeLowerIrql(v19);
  }
}
