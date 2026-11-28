/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C0225EA4
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C0051B44 (TxfPurgeDataStream.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  __int16 *Scb; // rax
  int v11; // r9d
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rsi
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
  UNICODE_STRING v25; // [rsp+60h] [rbp-C8h] BYREF
  NTSTATUS v26; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+78h] [rbp-B0h]
  __int64 v28; // [rsp+80h] [rbp-A8h]
  __int16 *v29; // [rsp+88h] [rbp-A0h]
  __int16 *v30; // [rsp+90h] [rbp-98h]
  int v31[24]; // [rsp+A0h] [rbp-88h] BYREF

  v27 = *a4;
  v9 = v27;
  v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v25.Length = 2 * *(unsigned __int8 *)(v27 + 9);
  v25.MaximumLength = v25.Length;
  Scb = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v27, (const void **)&v25, 1, 0LL, 0LL);
  v12 = (__int64)Scb;
  v30 = Scb;
  if ( Scb )
  {
    if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, v9, v11);
    NtfsSnapshotScb((__int64)a1, v12);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
      v13 = (volatile signed __int32 *)v30;
      v26 = NtfsFlushUserStream((__int64)a1, (__int64)v30, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)a1, &v26);
      if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes((__int64)a1, (__int64)v13, 0LL, 1, 1, 1);
      if ( !(unsigned __int8)TxfPurgeDataStream((__int64)a1, (__int64)v13) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225499LL, 2644459LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741797, 0, 0, 2644459LL);
      }
      NtfsDecrementScbCloseCount(v13);
      v9 = v27;
    }
  }
  memset(v31, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v25, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    v15 = *(_QWORD *)v31;
    v28 = *(_QWORD *)v31;
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *(_BYTE *)(*(_QWORD *)v31 + 8LL);
    if ( (v16 == 0) != (v17 == 0)
      || !v17
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(*(_QWORD *)&v31[2] + 24LL) - *(_DWORD *)(*(_QWORD *)v31 + 4LL)) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 352LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident((__int64)a1, a2, (int *)v9, 1, a4);
        v9 = *a4;
        v27 = v9;
        v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v25.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v25.MaximumLength = v25.Length;
        v17 = *(_BYTE *)(v15 + 8);
      }
      if ( !v17 )
      {
        NtfsConvertToNonresident((__int64)a1, a3, (int *)v15, 1, v31);
        v15 = *(_QWORD *)v31;
        v28 = *(_QWORD *)v31;
      }
    }
    v18 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v15, (const void **)&v25, 1, 0LL, 0LL);
    v20 = v18;
    v29 = v18;
    if ( v18 )
    {
      if ( (*((_DWORD *)v18 + 46) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v18, *(__int64 *)v31, v19);
      NtfsSnapshotScb((__int64)a1, (__int64)v20);
      if ( *(_QWORD *)(*((_QWORD *)v20 + 34) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v20 + 49);
        v20 = v29;
        if ( !(unsigned __int8)TxfPurgeDataStream((__int64)a1, (__int64)v29) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225499LL, 2644590LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741797, 0, 0, 2644590LL);
        }
        NtfsDecrementScbCloseCount((volatile signed __int32 *)v20);
        v9 = v27;
      }
    }
    v21 = *(_QWORD *)v31;
    v28 = *(_QWORD *)v31;
    if ( *(_BYTE *)(*(_QWORD *)v31 + 8LL) && *(_QWORD *)(*(_QWORD *)v31 + 40LL) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb((__int64)a1, a3, **(_DWORD **)v31, (const void **)&v25, 0, 0LL, 0LL);
        v29 = v20;
        if ( (*((_DWORD *)v20 + 46) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v20, *(__int64 *)v31, v22);
      }
      NtfsSnapshotScb((__int64)a1, (__int64)v20);
      NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)v20, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v23, v31);
      memset(v31, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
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
          (__int64)a1,
          2u,
          2644660,
          v24,
          (int *)(*((_QWORD *)v20 + 21) + 8LL),
          *((_QWORD *)v20 + 21),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AB4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2644660LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v20 + 21) + 8, *((_QWORD *)v20 + 21), 2644660LL);
      }
      v21 = *(_QWORD *)v31;
      v28 = *(_QWORD *)v31;
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v21 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (int **)v31);
  }
  NtfsCleanupAttributeContext(v14, v31);
}
