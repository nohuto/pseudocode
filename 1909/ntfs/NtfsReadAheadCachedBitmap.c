/*
 * XREFs of NtfsReadAheadCachedBitmap @ 0x1C013D608
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x1C0021D48 (NtfsLookupCachedLcnInTier.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00BF1BC (NtfsMapOrPinPageInBitmap.c)
 *     NtfsTieredLcnLength @ 0x1C00BF240 (NtfsTieredLcnLength.c)
 *     NtfsAddCachedRun @ 0x1C00ED684 (NtfsAddCachedRun.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C013D7E8 (NtfsAddCachedRunMult.c)
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  bool v8; // r13
  int v9; // ebx
  ULONG ClearRuns; // eax
  ULONG NextForwardRunClear; // eax
  ULONG FromIndex; // [rsp+40h] [rbp-108h] BYREF
  int v13[2]; // [rsp+48h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-F8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-D0h] BYREF
  _RTL_BITMAP_RUN RunArray; // [rsp+80h] [rbp-C8h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  v6 = (_QWORD *)(a2 + 512);
  for ( i = *(_QWORD **)(a2 + 512); i != v6; i = (_QWORD *)*i )
  {
    v16 = 0LL;
    do
    {
      v8 = NtfsTieredLcnLength(a1, (__int64)(i - 1), a3, 1LL, &v17, &v18, &v16);
      if ( v17 == -1 )
        break;
      if ( NtfsLookupCachedLcnInTier(a1, (__int64)(i - 1), v17, 0, v13, (__int64 *)v13, 0LL) )
        goto LABEL_12;
    }
    while ( v8 );
  }
  NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v13, &BitMapHeader, (__int64)&Bcb, 0);
  v9 = v13[0];
  NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v13, &BitMapHeader);
  FromIndex = a3 - v9;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a3 - v9)) )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
    NtfsAddCachedRun(a1, a2, a3, NextForwardRunClear, 2);
  }
  ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
  if ( ClearRuns )
    NtfsAddCachedRunMult(a1, a2, v9, (unsigned int)&RunArray, ClearRuns);
LABEL_12:
  if ( Bcb )
    CcUnpinData(Bcb);
}
