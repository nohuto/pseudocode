/*
 * XREFs of FsLibRangeTrackRemoveEntry @ 0x1C025A940
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C0125D94 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C025A52C (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackRemoveEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  char v5; // cl
  __int64 v6; // rbp
  __int64 v7; // rbx
  unsigned __int64 i; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  LONGLONG v14; // rsi

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_BYTE *)(a1 + 16);
  v6 = (a2 + v3 + a3) >> v5;
  v7 = (a2 + v3) >> v5;
  for ( i = v6 - v7; ; i -= v14 )
  {
    if ( v7 >= v6 )
      return 1;
    v9 = 3LL * (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, v7);
    v10 = *(_QWORD *)(a1 + 48);
    v11 = *(_QWORD *)(v10 + 8 * v9 + 16);
    v12 = *(_QWORD *)(v10 + 8 * v9);
    v13 = *(_QWORD *)(v10 + 8 * v9 + 8) - v7 + 1;
    if ( !v11 || !v13 )
      return 1;
    v14 = i;
    if ( v13 <= i )
      v14 = v13;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 16), v7 - v12, v14) )
      break;
    v7 += v14;
  }
  return 0;
}
