/*
 * XREFs of NtfsFlushFcb @ 0x1C01D89AC
 * Callers:
 *     NtfsHandlePagingFile @ 0x1C0006DE0 (NtfsHandlePagingFile.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00B983C (NtfsFlushFcbFileRecords.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 */

_QWORD *__fastcall NtfsFlushFcb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rax
  char v8; // r14
  __int64 v9; // rbx
  _QWORD *NextChildScb; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 i; // rdx
  _QWORD *result; // rax
  _QWORD *v21; // rbx
  NTSTATUS v22[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 64);
  v8 = 0;
  v9 = v4 - 152;
  if ( v4 == a2 + 64 )
    v9 = 0LL;
  if ( v9 || ((NtfsFlushFcbFileRecords(a1, a2, 1), (_QWORD *)*v3 == v3) ? (v9 = 0LL) : (v9 = *v3 - 152LL), v9) )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v9, 1);
      v11 = NextChildScb;
      if ( *(_DWORD *)(v9 + 240) == 32 && NextChildScb )
      {
        v12 = (_QWORD *)(v9 + 152);
        v13 = *v12;
        if ( *(_QWORD **)(*v12 + 8LL) != v12
          || (v14 = (_QWORD *)v12[1], (_QWORD *)*v14 != v12)
          || (*v14 = v13, *(_QWORD *)(v13 + 8) = v14, v15 = (_QWORD *)v3[1], (_QWORD *)*v15 != v3) )
        {
          __fastfail(3u);
        }
        *v12 = v3;
        v12[1] = v15;
        *v15 = v12;
        v3[1] = v12;
      }
      else
      {
        if ( (*(_DWORD *)(v9 + 496) & 0x1000040) == 0 )
        {
          v16 = *(_QWORD *)(v9 + 512);
          if ( !v16 || (*(_DWORD *)(v16 + 24) & 6) == 0 )
          {
            v22[0] = NtfsFlushUserStream(a1, v9, 0LL, 0, 0);
            NtfsNormalizeAndCleanupTransaction(a1, v22);
            if ( (*(_DWORD *)(v9 + 184) & 0x200) != 0 )
              NtfsWriteFileSizes(a1, v9, 0LL, 1, 1, 1);
            v11 = NtfsGetNextChildScb(a2, v9, 1);
          }
        }
        if ( !v11 )
        {
          NtfsFlushFcbFileRecords(a1, a2, 1);
          v11 = NtfsGetNextChildScb(a2, v9, 1);
        }
        if ( (a3 & 1) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 196), 1u);
          v17 = *(_QWORD *)(v9 + 272);
          if ( v17 && *(_QWORD *)(v17 + 32) )
            MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v17 + 16), MmFlushForWrite);
          if ( *(_QWORD *)(v9 + 264)
            && !*(_DWORD *)(v9 + 192)
            && (*(_DWORD *)(v9 + 496) & 0x100000) == 0
            && (*(_DWORD *)(v9 + 184) & 0x400) == 0
            && (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 0x20100) == 0 )
          {
            NtfsDeleteInternalAttributeStream(a1, v9, 1, 0);
          }
          v18 = *(_QWORD *)(v9 + 272);
          if ( v18 && *(_QWORD *)(v18 + 16) )
            CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v18 + 16), 0LL, 0, 0);
          if ( (a3 & 2) != 0 )
          {
            NtfsUnloadNtfsMcbRange((_QWORD *)(v9 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
            if ( (*(_DWORD *)(a2 + 4) & 0x100) == 0 && *(_DWORD *)(a2 + 8) >= 0x10u && *(_DWORD *)(v9 + 240) == 128 )
            {
              if ( !*(_WORD *)(v9 + 248) )
                v8 = 1;
              if ( (*(_DWORD *)(v9 + 184) & 0x220) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v9 + 184), 0xFFFFFDDF);
            }
          }
          NtfsDecrementScbCloseCount((volatile signed __int32 *)v9);
          v11 = NtfsGetNextChildScb(a2, v9, 1);
        }
      }
      v9 = (__int64)v11;
    }
    while ( v11 );
    if ( v8 && (*(_DWORD *)(a2 + 4) & 8) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFF7);
  }
  for ( i = 0LL; ; i = (__int64)v21 )
  {
    result = NtfsGetNextChildScb(a2, i, 0);
    v21 = result;
    if ( !result )
      break;
    if ( (result[23] & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)result);
  }
  return result;
}
