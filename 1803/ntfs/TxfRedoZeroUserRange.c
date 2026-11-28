/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C0216CE4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01FE2AC (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 */

char __fastcall TxfRedoZeroUserRange(_QWORD *Context, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  v8 = TxfOpenFileCheckId(
         (__int64)Context,
         a2,
         a3,
         a3 + 80,
         (unsigned __int16 *)(a3 + 96),
         2,
         *(_BYTE *)(a3 + 74) & 8,
         v14,
         &v17,
         &v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD **)(v15 + 24);
    NtfsAcquireExclusiveScbEx((__int64)Context, (__int64)v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[21] + 240LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[21] + 224LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)Context, (__int64)v9, a2, 0LL);
        v10 = v9[64];
        if ( !*(_QWORD *)(v10 + 88) )
        {
          *(_QWORD *)(v10 + 88) = v9;
          v10 = v9[64];
        }
        *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
        if ( !v9[33] )
          NtfsCreateInternalAttributeStream((__int64)Context, (__int64)v9, 0, 0, 0LL, 0LL);
        NtfsReleaseFcbEx((__int64)Context, v9[21], 0);
        v11 = *(_QWORD *)(a3 + 104);
        v16 = v11;
        v12 = v11 + *(_QWORD *)(a3 + 112);
        if ( v11 < 0 || v12 < 0 || v11 > v12 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream((__int64)Context, v9[33], (__int64)v9, &v16, v12, 0);
        *(_QWORD *)(v9[64] + 96LL) = v9[5];
        *(_QWORD *)(v9[64] + 104LL) = v9[4];
        *(_DWORD *)(v9[64] + 24LL) = *(_DWORD *)(v9[64] + 24LL);
        LOBYTE(v8) = (unsigned __int8)NtfsCheckpointCurrentTransaction((__int64)Context);
      }
    }
  }
  Context[45] = 0LL;
  return v8;
}
