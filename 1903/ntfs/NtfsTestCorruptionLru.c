/*
 * XREFs of NtfsTestCorruptionLru @ 0x1C01DC20C
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0042684 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01D4E50 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D53E0 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01D58D8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D5E00 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01D60A0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01D6334 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01D9EB8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9F54 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01D8F7C (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01DA0C0 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionLru @ 0x1C01DA2A4 (NtfsInitializeCorruptionLru.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01DA45C (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1C01DAF60 (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(struct _ERESOURCE *a1, _DWORD **a2)
{
  char v4; // r15
  char v5; // r14
  struct _ERESOURCE *v6; // rbx
  _LIST_ENTRY *Flink; // rbx
  __int64 v8; // r8
  ULONG_PTR v9; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // rax
  _LIST_ENTRY *v12; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v14; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rax
  _LIST_ENTRY *v19; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-38h]
  int v22; // [rsp+80h] [rbp+18h]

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
    v22 = NtfsInitializeCorruptionLru(a1);
    if ( v22 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v8 = 4338365LL;
      goto LABEL_7;
    }
    v5 = 1;
    Flink = a1[67].SystemResourcesList.Flink;
  }
  v9 = NtfsComputeCorruptionDescriptionSignature((__int64)*a2);
  *((_WORD *)*a2 + 1) |= 0x20u;
  *((_WORD *)*a2 + 1) &= ~0x40u;
  if ( v5 || (v10 = NtfsLookupCorruptionLru((unsigned int)v9, (__int64)a2, (_RTL_DYNAMIC_HASH_TABLE *)Flink)) == 0LL )
  {
    PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 0x6346744Eu);
    v17 = PoolWithTag;
    P = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      v22 = NtfsInitializeCorruptionReference(
              (__int64)&v17[1].Signature,
              *a2,
              *((_DWORD *)a2 + 2),
              *((_DWORD *)a2 + 3),
              1);
      if ( v22 >= 0 )
      {
        while ( SLODWORD(Flink[3].Blink) >= 64 )
        {
          NtfsFreeCorruptionLruElement(
            (_RTL_DYNAMIC_HASH_TABLE *)Flink,
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&Flink[2].Blink[-2].Blink);
          ++HIDWORD(Flink[3].Blink);
        }
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)Flink, v17, v9, 0LL);
        v18 = v17 + 1;
        v19 = Flink[3].Flink;
        if ( v19->Flink != (_LIST_ENTRY *)&Flink[2].Blink )
          __fastfail(3u);
        v18->Linkage.Flink = (_LIST_ENTRY *)((char *)Flink + 40);
        v17[1].Linkage.Blink = v19;
        v19->Flink = &v18->Linkage;
        Flink[3].Flink = &v18->Linkage;
        ++LODWORD(Flink[3].Blink);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4338531LL);
        v22 = -1073741275;
        P = 0LL;
      }
      else if ( NtfsStatusDebugFlags )
      {
        v8 = 4338468LL;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v22, v8);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4338454LL);
      v22 = -1073741670;
    }
  }
  else
  {
    v11 = v10 + 1;
    v12 = v11->Linkage.Flink;
    Blink = v11->Linkage.Blink;
    if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v11->Linkage.Flink->Blink != v11
      || (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v11 )
    {
      __fastfail(3u);
    }
    Blink->Flink = v12;
    v12->Blink = Blink;
    v14 = (_LIST_ENTRY *)((char *)Flink + 40);
    v15 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v14->Blink;
    if ( *v15 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14 )
      __fastfail(3u);
    v11->Linkage.Flink = v14;
    v11->Linkage.Blink = (_LIST_ENTRY *)v15;
    *v15 = v11;
    v14->Blink = &v11->Linkage;
    *((_WORD *)*a2 + 1) |= 0x40u;
    v22 = 0;
  }
LABEL_31:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite(a1 + 66);
  return (unsigned int)v22;
}
