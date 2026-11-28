/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C01FDA68
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C004D98C (TxfPurgeDataStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  __int16 *Scb; // rax
  int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdi
  char v16; // r9
  char v17; // dl
  __int16 *v18; // rax
  int v19; // r9d
  __int16 *v20; // rdi
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r9
  UNICODE_STRING v25; // [rsp+68h] [rbp-C0h] BYREF
  NTSTATUS v26; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-A8h]
  __int16 *v28; // [rsp+88h] [rbp-A0h]
  __int64 v29; // [rsp+90h] [rbp-98h]
  __int16 *v30; // [rsp+98h] [rbp-90h]
  __int64 v31[12]; // [rsp+A0h] [rbp-88h] BYREF

  v27 = *a4;
  v9 = v27;
  v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v25.Length = 2 * *(unsigned __int8 *)(v27 + 9);
  v25.MaximumLength = v25.Length;
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v27, (const void **)&v25, 1, 0LL, 0LL);
  v12 = (__int64)Scb;
  v30 = Scb;
  if ( Scb )
  {
    if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v11);
    NtfsSnapshotScb(a1, v12);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
      v13 = (__int64)v30;
      v26 = NtfsFlushUserStream(a1, (__int64)v30, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v26);
      if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, v13, 0LL, 1, 1, 1);
      if ( !TxfPurgeDataStream(a1, v13) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 2644382LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644382LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
      v9 = v27;
    }
  }
  memset(v31, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v25, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    v15 = v31[0];
    v29 = v31[0];
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *(_BYTE *)(v31[0] + 8);
    if ( (v16 == 0) != (v17 == 0)
      || !v17
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(v31[1] + 24) - *(_DWORD *)(v31[0] + 4)) > *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *a4;
        v27 = v9;
        v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v25.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v25.MaximumLength = v25.Length;
        v17 = *(_BYTE *)(v15 + 8);
      }
      if ( !v17 )
      {
        NtfsConvertToNonresident(a1, a3, v15, 1, v31);
        v15 = v31[0];
        v29 = v31[0];
      }
    }
    v18 = NtfsCreateScb(a1, a3, *(_DWORD *)v15, (const void **)&v25, 1, 0LL, 0LL);
    v20 = v18;
    v28 = v18;
    if ( v18 )
    {
      if ( (*((_DWORD *)v18 + 46) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v18, v31[0], v19);
      NtfsSnapshotScb(a1, (__int64)v20);
      if ( *(_QWORD *)(*((_QWORD *)v20 + 34) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v20 + 49);
        if ( !TxfPurgeDataStream(a1, (__int64)v28) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 2644513LL);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644513LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)v20 + 49);
        v9 = v27;
        v20 = v28;
      }
    }
    v21 = v31[0];
    v29 = v31[0];
    if ( *(_BYTE *)(v31[0] + 8) && *(_QWORD *)(v31[0] + 40) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb(a1, a3, *(_DWORD *)v31[0], (const void **)&v25, 0, 0LL, 0LL);
        v28 = v20;
        if ( (*((_DWORD *)v20 + 46) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v20, v31[0], v22);
      }
      NtfsSnapshotScb(a1, (__int64)v20);
      NtfsDeleteAllocation(a1, 0LL, (__int64)v20, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v23, v31);
      memset(v31, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v20 + 21),
              (_DWORD *)(*((_QWORD *)v20 + 21) + 8LL),
              *((_DWORD *)v20 + 60),
              (PCUNICODE_STRING)(v20 + 124),
              0LL,
              0,
              0LL,
              0,
              (__int64)v31)
        && (*((_DWORD *)v20 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2644583,
          v24,
          (int *)(*((_QWORD *)v20 + 21) + 8LL),
          *((_QWORD *)v20 + 21),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285A67LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2644583LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v20 + 21) + 8, *((_QWORD *)v20 + 21), 2644583LL);
      }
      v21 = v31[0];
      v29 = v31[0];
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v21 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (__int64)v31);
  }
  NtfsCleanupAttributeContext(v14, v31);
}
