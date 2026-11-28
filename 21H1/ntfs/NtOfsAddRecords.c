/*
 * XREFs of NtOfsAddRecords @ 0x1C01329B0
 * Callers:
 *     DeleteFromIndex @ 0x1C0114ED4 (DeleteFromIndex.c)
 *     NtfsSetObjectIdInternal @ 0x1C013230C (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0132BDC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019A4AC (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F0A3C (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0237E18 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C024280C (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0114D70 (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C011EFF0 (AddToIndex.c)
 *     NtfsReinitializeIndexContext @ 0x1C01335D4 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int64 v8; // r8
  __int128 v9; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v10; // [rsp+70h] [rbp-1B8h]
  __int64 v11[46]; // [rsp+80h] [rbp-1A8h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  v11[12] = (__int64)&v11[14];
  LOWORD(v11[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v11);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v11, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225661LL, 2950252LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950252LL);
    }
    WORD5(v9) = *(_WORD *)a4;
    LOWORD(v9) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v9) = *(_WORD *)(a4 + 16);
    DWORD1(v9) = 0;
    WORD4(v9) = (*(_WORD *)(a4 + 16) + v9 + 7) & 0xFFF8;
    HIDWORD(v9) = 0x8000;
    *(_QWORD *)&v10 = *(_QWORD *)(a4 + 8);
    *((_QWORD *)&v10 + 1) = *(_QWORD *)(a4 + 24);
    v11[38] = v11[13];
    AddToIndex((__int64)a1, a2, &v9, (__int64)v11, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v11, v8);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v11);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
