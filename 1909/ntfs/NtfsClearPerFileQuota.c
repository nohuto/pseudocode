/*
 * XREFs of NtfsClearPerFileQuota @ 0x1C020F520
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v10; // [rsp+D8h] [rbp+10h] BYREF

  memset(v9, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 120);
  v5 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2753368, v7, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A0358LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2753368LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753368LL);
    }
    v10 = 0LL;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x38u, (char *)&v10, 8u, 0, 0, 0, 0, v9);
    if ( v4 )
      NtfsDereferenceQuotaControlBlock(v5, a2 + 120, 0LL);
    NtfsCleanupAttributeContext(v8, v9);
  }
  return 0LL;
}
