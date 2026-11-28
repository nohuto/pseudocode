/*
 * XREFs of NtOfsDeleteRecords @ 0x1C00B12A8
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C8A80 (NtfsDeleteReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020EEB4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020F6E4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C020FCEC (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213558 (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C021853C (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0220478 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02207B8 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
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
