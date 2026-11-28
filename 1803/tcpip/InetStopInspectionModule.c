/*
 * XREFs of InetStopInspectionModule @ 0x1C0119C10
 * Callers:
 *     InetStartInspectModule @ 0x1C00EA280 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C00EA450 (InetStopInspectModule.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WfpHistogramDelete @ 0x1C0143790 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  _SLIST_ENTRY *v4; // r14
  unsigned int v5; // edx
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  _SLIST_ENTRY *v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( gPerProcessorContext )
  {
    if ( MaximumProcessorCount )
    {
      v1 = 0LL;
      v2 = MaximumProcessorCount;
      v3 = 0LL;
      do
      {
        v4 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v1 + 24);
        v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v6 = *(_DWORD *)gIncomingValuesLookasideList - 1;
        if ( v5 < *(_DWORD *)gIncomingValuesLookasideList )
          v6 = v5;
        v7 = v6;
        v8 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v9 = *(_QWORD *)(v8 + 8 * v7);
        if ( !*(_BYTE *)(v9 + 112) )
          PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v8 + 8 * v7));
        ++*(_DWORD *)(v9 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, v4);
        }
        else
        {
          ++*(_DWORD *)(v9 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v9 + 56))(v4, v9);
        }
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 40));
        v10 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v1 + 16);
        v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v12 = *(_DWORD *)gMetadataLookasideList - 1;
        if ( v11 < *(_DWORD *)gMetadataLookasideList )
          v12 = v11;
        v13 = v12;
        v14 = *((_QWORD *)gMetadataLookasideList + 4);
        v15 = *(_QWORD *)(v14 + 8 * v13);
        if ( !*(_BYTE *)(v15 + 112) )
          PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v14 + 8 * v13));
        ++*(_DWORD *)(v15 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, v10);
        }
        else
        {
          ++*(_DWORD *)(v15 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(v10, v15);
        }
        if ( *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) = 0LL;
        }
        v3 += 72LL;
        v1 += 72LL;
        --v2;
      }
      while ( v2 );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList(gRemoteEndpointLookasideList, 0x44456552u);
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
