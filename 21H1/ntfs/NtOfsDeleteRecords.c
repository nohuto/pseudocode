/*
 * XREFs of NtOfsDeleteRecords @ 0x1C0282E68
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015C690 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0BA4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0237E18 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0238604 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0238BDC (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023C36C (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C024280C (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024AB94 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C024AEB0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C0114ED4 (DeleteFromIndex.c)
 *     NtfsReinitializeIndexContext @ 0x1C01335D4 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsDeleteRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  __int64 v8[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v8, 0, sizeof(v8));
  v8[12] = (__int64)&v8[14];
  LOWORD(v8[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v8);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v8, 0, 0LL) )
      DeleteFromIndex((__int64)a1, a2, v8);
    NtfsReinitializeIndexContext(a1, (__int64)v8);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v8);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
