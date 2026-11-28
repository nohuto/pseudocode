/*
 * XREFs of NtOfsAddRecords @ 0x1C00F10D0
 * Callers:
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     DeleteFromIndex @ 0x1C01157C4 (DeleteFromIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C020C084 (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C0118964 (AddToIndex.c)
 */

void __fastcall NtOfsAddRecords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int64 v8[46]; // [rsp+80h] [rbp-1A8h] BYREF

  memset(v8, 0, sizeof(v8));
  v8[12] = (__int64)&v8[14];
  LOWORD(v8[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v8);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v8, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225661LL, 2950282LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950282LL);
    }
    v8[38] = v8[13];
    AddToIndex((int)a1, a2, 0LL, 0);
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v8);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext(a1, v8);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
