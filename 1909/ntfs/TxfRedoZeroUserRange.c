/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C024BA88
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244128 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoZeroUserRange(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h] BYREF

  v12[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              v12,
              &v15,
              &v13) >= 0 )
  {
    v8 = *(_QWORD *)(v13 + 24);
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 248LL)) )
    {
      if ( v12[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 232LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery(a1, v8, a2, 0LL);
        v9 = *(_QWORD *)(v8 + 512);
        if ( !*(_QWORD *)(v9 + 88) )
        {
          *(_QWORD *)(v9 + 88) = v8;
          v9 = *(_QWORD *)(v8 + 512);
        }
        *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
        if ( !*(_QWORD *)(v8 + 264) )
          NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
        v10 = *(_QWORD *)(a3 + 104);
        v14 = v10;
        v11 = v10 + *(_QWORD *)(a3 + 112);
        if ( v10 < 0 || v11 < 0 || v10 > v11 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream(a1, *(_FILE_OBJECT **)(v8 + 264), v8, &v14, v11, 0);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 96LL) = *(_QWORD *)(v8 + 40);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 104LL) = *(_QWORD *)(v8 + 32);
        *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  *(_QWORD *)(a1 + 392) = 0LL;
}
