/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C01AD958
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003C994 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01A6EE4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A7450 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01A797C (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A7E9C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01A8174 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A8404 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01AB7B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01AB84C (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01AA960 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01AB970 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C01ABB48 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01ABCE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C01AC840 (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, _DWORD **a2)
{
  char v4; // r12
  char v5; // r14
  struct _ERESOURCE *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r8
  ULONG_PTR v9; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v14; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // r15
  _LIST_ENTRY *v18; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 6584);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6584)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  v7 = *(_QWORD *)(a1 + 6688);
  if ( !v7 )
  {
    v23 = NtfsInitializeCorruptionLru(a1);
    if ( v23 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v8 = 4338364LL;
      goto LABEL_7;
    }
    v5 = 1;
    v7 = *(_QWORD *)(a1 + 6688);
  }
  v9 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( v5 || (v10 = NtfsLookupCorruptionLru((unsigned int)v9, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)v7)) == 0LL )
  {
    PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 0x6346744Eu);
    v17 = PoolWithTag;
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      v23 = NtfsInitializeCorruptionReference(
              (__int64)&v17[1].Signature,
              *a2,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              1);
      if ( v23 >= 0 )
      {
        while ( 1 )
        {
          v18 = (_LIST_ENTRY *)(v7 + 40);
          if ( *(int *)(v7 + 56) < 64 )
            break;
          NtfsFreeCorruptionLruElement(
            (_RTL_DYNAMIC_HASH_TABLE *)v7,
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v18->Flink[-2].Blink);
          ++*(_DWORD *)(v7 + 60);
        }
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7, v17, v9, 0LL);
        v19 = v17 + 1;
        v20 = *(_LIST_ENTRY **)(v7 + 48);
        if ( v20->Flink != v18 )
          __fastfail(3u);
        v19->Linkage.Flink = v18;
        v17[1].Linkage.Blink = v20;
        v20->Flink = &v19->Linkage;
        *(_QWORD *)(v7 + 48) = v19;
        ++*(_DWORD *)(v7 + 56);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4338530LL);
        v23 = -1073741275;
        P = 0LL;
      }
      else if ( NtfsStatusDebugFlags )
      {
        v8 = 4338467LL;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v23, v8);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4338453LL);
      v23 = -1073741670;
    }
  }
  else
  {
    v11 = v10 + 1;
    Flink = v11->Linkage.Flink;
    Blink = v11->Linkage.Blink;
    if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v11->Linkage.Flink->Blink != v11
      || (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v11 )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v14 = (_LIST_ENTRY *)(v7 + 40);
    v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v14->Blink;
    if ( *v15 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14 )
      __fastfail(3u);
    v11->Linkage.Flink = v14;
    v11->Linkage.Blink = (_LIST_ENTRY *)v15;
    *v15 = v11;
    v14->Blink = &v11->Linkage;
    *((_WORD *)*a2 + 1) |= 0x40u;
    v23 = 0;
  }
LABEL_31:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(a1 + 6584));
  return (unsigned int)v23;
}
