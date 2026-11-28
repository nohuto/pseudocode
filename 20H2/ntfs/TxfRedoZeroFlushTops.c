/*
 * XREFs of TxfRedoZeroFlushTops @ 0x1C0277218
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     LfsQueryLastLsn @ 0x1C011E300 (LfsQueryLastLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0196FF8 (TxfReadTopsMetadataStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025CB88 (TxfRaiseBoundsCheckFailure.c)
 *     TxfZeroTopsPages @ 0x1C0268948 (TxfZeroTopsPages.c)
 */

void __fastcall TxfRedoZeroFlushTops(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // [rsp+20h] [rbp-A8h]
  __int64 v12; // [rsp+28h] [rbp-A0h]
  __int64 v13; // [rsp+30h] [rbp-98h]
  CLFS_LSN *v14; // [rsp+38h] [rbp-90h]
  __int128 v15; // [rsp+90h] [rbp-38h] BYREF
  CLFS_LSN plsn1; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 208) + 280LL;
  v17 = v8;
  v15 = 0LL;
  plsn1.ullOffset = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
    TxfRaiseBoundsCheckFailure();
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(v8 + 8),
    v9,
    v10,
    v11,
    v12,
    v13,
    (__int64)v14,
    &plsn1,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( ClfsLsnLess(&plsn1, a4) )
  {
    *((_QWORD *)&v15 + 1) = a3 + *(unsigned __int16 *)(a3 + 86);
    LODWORD(v15) = *(unsigned __int16 *)(a3 + 84);
    TxfZeroTopsPages(*(_QWORD *)(a2 + 208), *(_DWORD *)(a3 + 80), (__int64)&v15);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v8 + 8),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    *(_QWORD *)(v8 + 80) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 168LL), 0);
}
