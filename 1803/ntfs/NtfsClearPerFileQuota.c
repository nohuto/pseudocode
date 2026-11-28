/*
 * XREFs of NtfsClearPerFileQuota @ 0x1C01DB8E0
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11; // [rsp+D8h] [rbp+10h] BYREF

  v4 = a2 + 200;
  v5 = *(_QWORD *)(a2 + 200);
  v6 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v10, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2753368, v8, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A0358LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2753368LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753368LL);
    }
    v11 = 0LL;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x38u, (char *)&v11, 8u, 0, 0, 0, 0, v10);
    if ( v5 )
      NtfsDereferenceQuotaControlBlock(v6, v4, 0LL);
    NtfsCleanupAttributeContext(v9, v10);
  }
  return 0LL;
}
