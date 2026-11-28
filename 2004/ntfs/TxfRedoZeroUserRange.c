/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C0276174
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025B908 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026E7B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

char __fastcall TxfRedoZeroUserRange(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  v8 = TxfOpenFileCheckId(
         a1,
         a2,
         a3,
         (__int64 *)(a3 + 80),
         (unsigned __int16 *)(a3 + 96),
         2,
         *(_BYTE *)(a3 + 74) & 8,
         v14,
         &v17,
         &v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(v15 + 24);
    NtfsAcquireExclusiveScbEx(a1, v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 248LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v9 + 168) + 232LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery(a1, v9, a2, 0LL);
        v10 = *(_QWORD *)(v9 + 512);
        if ( !*(_QWORD *)(v10 + 88) )
        {
          *(_QWORD *)(v10 + 88) = v9;
          v10 = *(_QWORD *)(v9 + 512);
        }
        *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
        if ( !*(_QWORD *)(v9 + 264) )
          NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
        v11 = *(_QWORD *)(a3 + 104);
        v16 = v11;
        v12 = v11 + *(_QWORD *)(a3 + 112);
        if ( v11 < 0 || v12 < 0 || v11 > v12 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream(a1, *(_FILE_OBJECT **)(v9 + 264), v9, &v16, v12, 0);
        *(_QWORD *)(*(_QWORD *)(v9 + 512) + 96LL) = *(_QWORD *)(v9 + 40);
        *(_QWORD *)(*(_QWORD *)(v9 + 512) + 104LL) = *(_QWORD *)(v9 + 32);
        *(_DWORD *)(*(_QWORD *)(v9 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v9 + 512) + 24LL);
        LOBYTE(v8) = (unsigned __int8)NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  *(_QWORD *)(a1 + 392) = 0LL;
  return v8;
}
