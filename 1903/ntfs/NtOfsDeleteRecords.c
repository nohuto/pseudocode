/*
 * XREFs of NtOfsDeleteRecords @ 0x1C00B0EA0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004ADB0 (NtfsRepairObjectId.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C9940 (NtfsDeleteReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020F624 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020FE54 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C021045C (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213CC8 (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C0218CAC (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0220BE8 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0220F28 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     DeleteFromIndex @ 0x1C00FD4DC (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00FFC90 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 */

void __fastcall NtOfsDeleteRecords(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int i; // ebx
  __int64 v8[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v8, 0, sizeof(v8));
  v8[12] = (__int64)&v8[14];
  LOWORD(v8[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v8);
    if ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v8, 0, 0LL) )
      DeleteFromIndex(a1, a2, (__int64)v8);
    NtfsReinitializeIndexContext(a1, v8);
    a4 += 16;
  }
  NtfsCleanupIndexContext(a1, v8);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
}
