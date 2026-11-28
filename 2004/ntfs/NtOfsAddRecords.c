/*
 * XREFs of NtOfsAddRecords @ 0x1C011C810
 * Callers:
 *     NtfsSetObjectIdInternal @ 0x1C011C16C (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CA3C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     DeleteFromIndex @ 0x1C0144C04 (DeleteFromIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019B08C (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EF06C (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0236508 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C0240EFC (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D434 (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C014EC50 (AddToIndex.c)
 */

void __fastcall NtOfsAddRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int64 v8; // r8
  __int64 v9[46]; // [rsp+80h] [rbp-1A8h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v9);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v9, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225661LL, 2950252LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950252LL);
    }
    v9[38] = v9[13];
    AddToIndex((int)a1, a2, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v9, v8);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext(a1, v9);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
