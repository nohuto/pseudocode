/*
 * XREFs of NtfsScanBitmapRange @ 0x1C01CE6E0
 * Callers:
 *     NtfsFindFreeBitmapRun @ 0x1C013CE0C (NtfsFindFreeBitmapRun.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00BF1BC (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C013D7E8 (NtfsAddCachedRunMult.c)
 */

char __fastcall NtfsScanBitmapRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  char v10; // r15
  signed __int64 v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rbx
  ULONG SizeOfBitMap; // ecx
  unsigned __int64 v15; // rax
  ULONG ClearRuns; // ecx
  ULONG StartingIndex; // edx
  __int64 NumberOfBits; // r8
  _RTL_BITMAP_RUN *p_RunArray; // r9
  PVOID Bcb; // [rsp+40h] [rbp-F8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-F0h] BYREF
  int v23[2]; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp-D8h]
  _QWORD *v25; // [rsp+68h] [rbp-D0h]
  _RTL_BITMAP_RUN RunArray; // [rsp+70h] [rbp-C8h] BYREF
  char v27; // [rsp+78h] [rbp-C0h] BYREF

  v24 = a6;
  v25 = a7;
  v10 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  if ( a4 > *(_QWORD *)(a2 + 5344) )
    a4 = *(_QWORD *)(a2 + 5344);
  v11 = *(_QWORD *)(a2 + 296);
  if ( a4 <= v11 )
    v11 = a4;
  v12 = 1;
  while ( a3 < v11 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v23, &BitMapHeader, (__int64)&Bcb, 0);
    v13 = *(_QWORD *)v23;
    NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v23, &BitMapHeader);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    if ( v13 + BitMapHeader.SizeOfBitMap > v11 )
    {
      SizeOfBitMap = v11 - v13;
      BitMapHeader.SizeOfBitMap = v11 - v13;
    }
    if ( v13 != a3 )
    {
      v15 = (unsigned int)(a3 - v13);
      BitMapHeader.SizeOfBitMap = SizeOfBitMap - v15;
      BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + (v15 >> 3));
      v13 = a3;
      *(_QWORD *)v23 = a3;
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
    if ( ClearRuns )
    {
      StartingIndex = RunArray.StartingIndex;
      *v24 = v13 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      *v25 = RunArray.NumberOfBits;
      v10 = 1;
      if ( NumberOfBits <= a5 )
      {
        p_RunArray = (_RTL_BITMAP_RUN *)&v27;
      }
      else
      {
        RunArray.StartingIndex = a5 + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - a5;
        v12 = 0;
        p_RunArray = &RunArray;
      }
      if ( ClearRuns > v12 )
        NtfsAddCachedRunMult(a1, a2, v13, (__int64)p_RunArray, ClearRuns - v12);
      break;
    }
    a3 = v13 + BitMapHeader.SizeOfBitMap;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v10;
}
