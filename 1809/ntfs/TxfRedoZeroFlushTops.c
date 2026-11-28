/*
 * XREFs of TxfRedoZeroFlushTops @ 0x1C02405A4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C015994C (TxfReadTopsMetadataStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfZeroTopsPages @ 0x1C0231D6C (TxfZeroTopsPages.c)
 */

void __fastcall TxfRedoZeroFlushTops(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-A8h]
  int v12; // [rsp+28h] [rbp-A0h]
  int v13; // [rsp+30h] [rbp-98h]
  int v14; // [rsp+38h] [rbp-90h]
  _RTL_BITMAP v15; // [rsp+90h] [rbp-38h] BYREF
  CLFS_LSN plsn1; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 208) + 280LL;
  v17 = v8;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
    TxfRaiseBoundsCheckFailure();
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
  TxfReadTopsMetadataStream(
    (__int64)a1,
    *(_QWORD *)(v8 + 8),
    v9,
    v10,
    v11,
    v12,
    v13,
    v14,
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
    v15.Buffer = (PULONG)(a3 + *(unsigned __int16 *)(a3 + 86));
    v15.SizeOfBitMap = *(unsigned __int16 *)(a3 + 84);
    TxfZeroTopsPages(*(_QWORD *)(a2 + 208), *(_DWORD *)(a3 + 80), &v15);
    TxfUpdateTopsMetadataStream(
      (__int64)a1,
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
    NtfsCheckpointCurrentTransaction((__int64)a1);
    *(_QWORD *)(v8 + 80) = LfsQueryLastLsn(*(_QWORD *)(a1[8] + 224LL));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 168LL), 0);
}
