/*
 * XREFs of NtfsRemoveLinkViaFlags @ 0x1C0117294
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02763A0 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C02764E8 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteIndexEntry @ 0x1C014473C (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRemoveLinkViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  unsigned __int8 *v11; // rsi
  unsigned __int8 v12; // al
  unsigned __int8 *PoolWithTag; // rbx
  unsigned __int8 v14; // dl
  void *v15; // rcx
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  size_t v20; // [rsp+38h] [rbp-A0h]
  _QWORD v21[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v21, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209863, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x41000333C7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209863LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209863LL);
  }
  while ( 1 )
  {
    v11 = (unsigned __int8 *)(v21[0] + *(unsigned __int16 *)(v21[0] + 20LL));
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = v11[65];
      if ( v12 == a4 )
        break;
    }
    if ( v21[5] )
    {
      LODWORD(v20) = 0;
      LOBYTE(v16) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)v21);
    }
    else
    {
      LOBYTE(v16) = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
    }
    v16 = (unsigned __int8)v16;
    if ( !(_BYTE)v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v16 + 2, 209901, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x42000333EDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 209901LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209901LL);
    }
  }
  if ( a5 )
  {
    if ( (v12 & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), v11 + 66, 2LL * v11[64]);
        *(_WORD *)a5 = 2 * v11[64];
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      v14 = v11[64];
      if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v14 )
      {
        v15 = *(void **)(a5 + 24);
        if ( v15 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v14 = v11[64];
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v14, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * v11[64];
        v14 = v11[64];
      }
      memmove(*(void **)(a5 + 24), v11 + 66, 2LL * v14);
      *(_WORD *)(a5 + 16) = 2 * v11[64];
    }
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[64] + 68, 0x4146744Eu);
  memmove(PoolWithTag, v11, 2LL * v11[64] + 66);
  NtfsDeleteAttributeRecord(a1, a2, 7LL, v21);
  NtfsDeleteIndexEntry(a1, a3, (int)PoolWithTag, a2 + 8, 0, 0LL);
  NtfsCleanupAttributeContext(v18, v21);
  if ( PoolWithTag )
  {
    if ( a6 )
    {
      v19 = 2 * PoolWithTag[64];
      *(_WORD *)a6 = v19;
      *(_WORD *)(a6 + 2) = v19;
      memmove(PoolWithTag, PoolWithTag + 66, v19);
      *(_QWORD *)(a6 + 8) = PoolWithTag;
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
