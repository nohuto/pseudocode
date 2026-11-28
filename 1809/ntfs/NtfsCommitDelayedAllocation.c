/*
 * XREFs of NtfsCommitDelayedAllocation @ 0x1C00B4134
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00152DC (NtfsReleaseDelayedAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 */

__int64 NtfsCommitDelayedAllocation(_QWORD *a1, ULONG *a2, __int64 a3, ...)
{
  ULONG *v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rdi
  LONGLONG v9; // r9
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-88h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-80h]
  LONGLONG *Index; // [rsp+30h] [rbp-78h]
  char v14; // [rsp+38h] [rbp-70h]
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h]
  ULONG *v17; // [rsp+68h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp-38h]
  LONGLONG SectorCountFromLbn; // [rsp+C8h] [rbp+20h] BYREF
  va_list SectorCountFromLbna; // [rsp+C8h] [rbp+20h]
  va_list va1; // [rsp+D0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(SectorCountFromLbna, a3);
  SectorCountFromLbn = va_arg(va1, _QWORD);
  v4 = a2;
  v6 = a1[19];
  if ( v6
    && ((__int64)a2 <= *(_QWORD *)(v6 + 32) && a3 >= *(_QWORD *)(v6 + 24)
     || (__int64)a2 <= *(_QWORD *)(v6 + 72) && a3 >= *(_QWORD *)(v6 + 64)) )
  {
    v18 = *(_QWORD *)(v6 + 80);
    v7 = v18;
    NtfsAcquireExclusiveScbEx(a1, v18, 0);
    while ( 1 )
    {
      v17 = v4;
      if ( (__int64)v4 > a3 || (__int64)v4 < 0 )
      {
        NtfsCommitCurrentTransaction(a1);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v7 + 168), 0);
        return 0LL;
      }
      if ( a3 - (_QWORD)v4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v8 = 0x7FFFFFFFFFFFFFFFLL;
        v16 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v8 = a3 - (_QWORD)v4 + 1;
        v16 = v8;
      }
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v6, (LONGLONG)v4, &Lbn, (PLONGLONG)SectorCountFromLbna, 0LL, 0LL, 0LL) )
      {
        if ( Lbn != -1 )
        {
          v9 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v8 )
            v9 = v8;
          v14 = 0;
          Index = 0LL;
          SectorCountFromStartingLbn = 0LL;
          StartingLbn = 0LL;
          goto LABEL_16;
        }
        if ( SectorCountFromLbn < v8 )
          v8 = SectorCountFromLbn;
        v16 = v8;
      }
      if ( !FsRtlLookupBaseMcbEntry(
              (PBASE_MCB)(v6 + 40),
              (LONGLONG)v4,
              &Lbn,
              (PLONGLONG)SectorCountFromLbna,
              0LL,
              0LL,
              0LL) )
        goto LABEL_27;
      if ( Lbn != -1 )
      {
        v9 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v8 )
          v9 = v8;
        v14 = 1;
        Index = &Lbn;
        SectorCountFromStartingLbn = (PLONGLONG)v9;
        StartingLbn = (PLONGLONG)v4;
LABEL_16:
        SectorCountFromLbn = v9;
        NtfsReallocateRange(
          (_DWORD)a1,
          v7,
          v4,
          (__int64)StartingLbn,
          (__int64)SectorCountFromStartingLbn,
          (__int64)Index,
          v14,
          0);
        NtfsReleaseDelayedAllocation((__int64)a1, (LONGLONG)v4, (LONGLONG)v4 + SectorCountFromLbn - 1, v6);
        goto LABEL_17;
      }
      if ( SectorCountFromLbn > v8 )
LABEL_27:
        SectorCountFromLbn = v8;
LABEL_17:
      v4 = (ULONG *)((char *)v4 + SectorCountFromLbn);
    }
  }
  return 0LL;
}
