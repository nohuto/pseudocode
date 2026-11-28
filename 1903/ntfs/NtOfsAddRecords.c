/*
 * XREFs of NtOfsAddRecords @ 0x1C00CCB0C
 * Callers:
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00CC118 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     DeleteFromIndex @ 0x1C00FD4DC (DeleteFromIndex.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0156C8C (NtfsCreateReparsePointInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0173E00 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020F624 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C0218CAC (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00FFC90 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C010BD18 (AddToIndex.c)
 */

void __fastcall NtOfsAddRecords(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  _QWORD v8[4]; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v9[46]; // [rsp+80h] [rbp-1A8h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v9);
    if ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v9, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225661LL, 2950252LL);
      NtfsRaiseStatusInternal(a1, -1073741635, 0, 0, 2950252LL);
    }
    WORD1(v8[1]) = *(_WORD *)a4;
    LOWORD(v8[0]) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v8[0]) = *(_WORD *)(a4 + 16);
    HIDWORD(v8[0]) = 0;
    LOWORD(v8[1]) = (LOWORD(v8[0]) + 7 + *(_WORD *)(a4 + 16)) & 0xFFF8;
    HIDWORD(v8[1]) = 0x8000;
    v8[2] = *(_QWORD *)(a4 + 8);
    v8[3] = *(_QWORD *)(a4 + 24);
    v9[38] = v9[13];
    AddToIndex(a1, a2, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v9);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext(a1, v9);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
}
