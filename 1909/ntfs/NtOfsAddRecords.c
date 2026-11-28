/*
 * XREFs of NtOfsAddRecords @ 0x1C0103284
 * Callers:
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102378 (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0102890 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015813C (NtfsCreateReparsePointInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020EEB4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C021853C (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00DA080 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00DAC60 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 */

void __fastcall NtOfsAddRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  _QWORD v8[4]; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v9[46]; // [rsp+80h] [rbp-1A8h] BYREF

  memset(v8, 0, sizeof(v8));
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
    WORD1(v8[1]) = *(_WORD *)a4;
    LOWORD(v8[0]) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v8[0]) = *(_WORD *)(a4 + 16);
    HIDWORD(v8[0]) = 0;
    LOWORD(v8[1]) = (LOWORD(v8[0]) + 7 + *(_WORD *)(a4 + 16)) & 0xFFF8;
    HIDWORD(v8[1]) = 0x8000;
    v8[2] = *(_QWORD *)(a4 + 8);
    v8[3] = *(_QWORD *)(a4 + 24);
    v9[38] = v9[13];
    AddToIndex((__int64)a1, a2, v8, (__int64)v9, 0LL, 0);
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v9);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v9);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
}
