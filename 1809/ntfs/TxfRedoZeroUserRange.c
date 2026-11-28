/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C0240788
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoZeroUserRange(_QWORD *Context, _QWORD *a2, __int64 a3, const CLFS_LSN *a4)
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
              (__int64)Context,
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
    NtfsAcquireExclusiveScbEx(Context, v8, 0);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 256LL)) )
    {
      if ( v12[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 240LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)Context, v8, (__int64)a2, 0LL);
        v9 = *(_QWORD *)(v8 + 512);
        if ( !*(_QWORD *)(v9 + 88) )
        {
          *(_QWORD *)(v9 + 88) = v8;
          v9 = *(_QWORD *)(v8 + 512);
        }
        *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
        if ( !*(_QWORD *)(v8 + 264) )
          NtfsCreateInternalAttributeStream((__int64)Context, v8, 0, 0, 0LL, 0LL);
        NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v8 + 168), 0);
        v10 = *(_QWORD *)(a3 + 104);
        v14 = v10;
        v11 = v10 + *(_QWORD *)(a3 + 112);
        if ( v10 < 0 || v11 < 0 || v10 > v11 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream(Context, *(PFILE_OBJECT *)(v8 + 264), v8, &v14, v11, 0);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 96LL) = *(_QWORD *)(v8 + 40);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 104LL) = *(_QWORD *)(v8 + 32);
        *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL);
        NtfsCheckpointCurrentTransaction((__int64)Context);
      }
    }
  }
  Context[45] = 0LL;
}
