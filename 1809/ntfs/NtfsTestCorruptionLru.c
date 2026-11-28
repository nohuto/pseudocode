/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C01C9CDC
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0040834 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01C2760 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01C2CD8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01C3204 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01C3724 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01C39FC (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01C3C8C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01C7828 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01C78BC (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01C6920 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01C7A20 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C01C7C04 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01C7DBC (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C01C8ABC (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(struct _ERESOURCE *a1, _DWORD **a2)
{
  char v4; // r12
  char v5; // r14
  struct _ERESOURCE *v6; // rbx
  _LIST_ENTRY *Flink; // rbx
  __int64 v8; // r8
  ULONG_PTR v9; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rax
  _LIST_ENTRY *v12; // rdx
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
  v6 = a1 + 66;
  if ( !ExIsResourceAcquiredExclusiveLite(a1 + 66) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  Flink = a1[67].SystemResourcesList.Flink;
  if ( !Flink )
  {
    v23 = NtfsInitializeCorruptionLru(a1);
    if ( v23 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_29;
      v8 = 4338415LL;
      goto LABEL_7;
    }
    v5 = 1;
    Flink = a1[67].SystemResourcesList.Flink;
  }
  v9 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( !v5 )
  {
    v10 = NtfsLookupCorruptionLru((unsigned int)v9, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)Flink);
    if ( v10 )
    {
      v11 = v10 + 1;
      v12 = v11->Linkage.Flink;
      Blink = v11->Linkage.Blink;
      if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v11->Linkage.Flink->Blink == v11
        && (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink == v11 )
      {
        Blink->Flink = v12;
        v12->Blink = Blink;
        v14 = (_LIST_ENTRY *)((char *)Flink + 40);
        v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v14->Blink;
        if ( *v15 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14 )
        {
          v11->Linkage.Flink = v14;
          v11->Linkage.Blink = (_LIST_ENTRY *)v15;
          *v15 = v11;
          v14->Blink = &v11->Linkage;
          *((_WORD *)*a2 + 1) |= 0x40u;
          v23 = 0;
          goto LABEL_29;
        }
      }
LABEL_25:
      __fastfail(3u);
    }
  }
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
        v18 = (_LIST_ENTRY *)((char *)Flink + 40);
        if ( SLODWORD(Flink[3].Blink) < 64 )
          break;
        NtfsFreeCorruptionLruElement(
          (_RTL_DYNAMIC_HASH_TABLE *)Flink,
          (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v18->Flink[-2].Blink);
        ++HIDWORD(Flink[3].Blink);
      }
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)Flink, v17, v9, 0LL);
      v19 = v17 + 1;
      v20 = Flink[3].Flink;
      if ( v20->Flink != v18 )
        goto LABEL_25;
      v19->Linkage.Flink = v18;
      v17[1].Linkage.Blink = v20;
      v20->Flink = &v19->Linkage;
      Flink[3].Flink = &v19->Linkage;
      ++LODWORD(Flink[3].Blink);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4338581LL);
      v23 = -1073741275;
      P = 0LL;
    }
    else if ( NtfsStatusDebugFlags )
    {
      v8 = 4338518LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v23, v8);
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4338504LL);
    v23 = -1073741670;
  }
LABEL_29:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite(a1 + 66);
  return (unsigned int)v23;
}
