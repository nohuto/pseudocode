/*
 * XREFs of NtfsPersistDelayedAllocation @ 0x1C0125A9C
 * Callers:
 *     NtfsFinishBuffers @ 0x1C001023C (NtfsFinishBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C001E6E0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsPersistDelayedAllocation(
        __int64 a1,
        LONGLONG a2,
        LONGLONG a3,
        char a4,
        LONGLONG SectorCountFromLbn)
{
  LONGLONG v7; // rbx
  __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rdi
  LONGLONG v12; // r9
  PLONGLONG StartingLbn; // [rsp+20h] [rbp-88h]
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-80h]
  LONGLONG *Index; // [rsp+30h] [rbp-78h]
  char v17; // [rsp+38h] [rbp-70h]
  LONGLONG Lbn; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  LONGLONG v20; // [rsp+68h] [rbp-40h]
  __int64 v21; // [rsp+70h] [rbp-38h]

  v7 = a2;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v9 = *(_QWORD *)(a1 + 184);
  if ( v9
    && (a2 <= *(_QWORD *)(v9 + 32) && a3 >= *(_QWORD *)(v9 + 24)
     || a2 <= *(_QWORD *)(v9 + 72) && a3 >= *(_QWORD *)(v9 + 64)) )
  {
    v21 = *(_QWORD *)(v9 + 80);
    v10 = v21;
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
    while ( 1 )
    {
      v20 = v7;
      if ( v7 > a3 || v7 < 0 )
      {
        if ( a4 )
          NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
        return 0LL;
      }
      if ( a3 - v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = 0x7FFFFFFFFFFFFFFFLL;
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v11 = a3 - v7 + 1;
        v19 = v11;
      }
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v9, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        if ( Lbn != -1 )
        {
          v12 = SectorCountFromLbn;
          if ( SectorCountFromLbn > v11 )
            v12 = v11;
          v17 = 0;
          Index = 0LL;
          SectorCountFromStartingLbn = 0LL;
          StartingLbn = 0LL;
          goto LABEL_16;
        }
        if ( SectorCountFromLbn < v11 )
          v11 = SectorCountFromLbn;
        v19 = v11;
      }
      if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(v9 + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        goto LABEL_17;
      if ( Lbn != -1 )
      {
        v12 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v11 )
          v12 = v11;
        v17 = 1;
        Index = &Lbn;
        SectorCountFromStartingLbn = (PLONGLONG)v12;
        StartingLbn = (PLONGLONG)v7;
LABEL_16:
        SectorCountFromLbn = v12;
        NtfsReallocateRange(
          a1,
          v10,
          v7,
          (__int64)StartingLbn,
          (__int64)SectorCountFromStartingLbn,
          (__int64)Index,
          v17,
          0);
        NtfsReleaseDelayedAllocation(a1, v7, v7 + SectorCountFromLbn - 1, v9);
        goto LABEL_18;
      }
      if ( SectorCountFromLbn > v11 )
LABEL_17:
        SectorCountFromLbn = v11;
LABEL_18:
      v7 += SectorCountFromLbn;
    }
  }
  if ( a4 )
    NtfsCheckpointCurrentTransaction(a1);
  return 0LL;
}
