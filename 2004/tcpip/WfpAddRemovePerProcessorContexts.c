/*
 * XREFs of WfpAddRemovePerProcessorContexts @ 0x1C01242B0
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C014E58C (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     WfpNamedPoolFree @ 0x1C00745B0 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WfpHistogramCreate @ 0x1C014BFC0 (WfpHistogramCreate.c)
 *     WfpHistogramDelete @ 0x1C014C098 (WfpHistogramDelete.c)
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(void *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  int v5; // r8d
  _SLIST_ENTRY *v6; // rbp
  __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdi
  _SLIST_ENTRY *v11; // rbp
  __int64 v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  const char *v17; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax

  LODWORD(v2) = 0;
  v3 = (unsigned int)a1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        v5 = -1073741811;
LABEL_24:
        v17 = "FwppProcessorAddHandler";
LABEL_25:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v17, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        v6 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 3);
        v7 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v9 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        if ( v8 < *(_DWORD *)gIncomingValuesLookasideList )
          v9 = v8;
        v10 = *(_QWORD *)(v7 + 8 * v9);
        if ( !*(_BYTE *)(v10 + 112) )
          PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v7 + 8 * v9));
        ++*(_DWORD *)(v10 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, v6);
        }
        else
        {
          ++*(_DWORD *)(v10 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v10 + 56))(v6, v10);
        }
        v11 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 2);
        v12 = *((_QWORD *)gMetadataLookasideList + 4);
        v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v14 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        if ( v13 < *(_DWORD *)gMetadataLookasideList )
          v14 = v13;
        v15 = *(_QWORD *)(v12 + 8 * v14);
        if ( !*(_BYTE *)(v15 + 112) )
          PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v12 + 8 * v14));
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
        *((_QWORD *)gPerProcessorContext + 9 * v3 + 2) = 0LL;
        if ( *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
        {
          WfpHistogramDelete();
          *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = 0LL;
        }
      }
    }
  }
  else
  {
    v19 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gMetadataLookasideList,
            (PSLIST_ENTRY *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v19;
    if ( v19 )
      return (unsigned int)v2;
    v20 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (PSLIST_ENTRY *)gPerProcessorContext + 9 * v3 + 3);
    LODWORD(v2) = v20;
    if ( v20 )
      return (unsigned int)v2;
    v21 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, (_QWORD *)gPerProcessorContext + 9 * v3 + 5);
    LODWORD(v2) = v21;
    if ( v21 )
      return (unsigned int)v2;
    v22 = WfpPoolAllocNonPaged(0x88uLL, 0x70707746u, (_QWORD *)gPerProcessorContext + 9 * v3);
    LODWORD(v2) = v22;
    if ( v22 )
      return (unsigned int)v2;
    **((_DWORD **)gPerProcessorContext + 9 * v3) = 0;
    v2 = WfpPoolAllocNonPaged(0x418uLL, 0x70707746u, (_QWORD *)gPerProcessorContext + 9 * v3 + 1);
    if ( v2 )
      return (unsigned int)v2;
    v23 = WfpHistogramCreate();
    a1 = gPerProcessorContext;
    *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = v23;
    if ( !*((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
    {
      v5 = -1073741801;
      v17 = "WfpHistogramCreate";
      goto LABEL_25;
    }
  }
  v16 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v16 )
  {
    v5 = v16;
    goto LABEL_24;
  }
  return (unsigned int)v2;
}
