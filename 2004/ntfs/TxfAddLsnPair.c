/*
 * XREFs of TxfAddLsnPair @ 0x1C0175CD4
 * Callers:
 *     TxfProcessCancelList @ 0x1C000C2A0 (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C002D570 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1C01375E0 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  unsigned __int16 v5; // cx
  __int16 v6; // dx
  __int64 v7; // rcx
  __int64 v8; // rax
  const CLFS_LSN *v9; // rdi
  const CLFS_LSN *v10; // rcx
  CLFS_LSN v11; // rax
  int v12; // eax
  struct _FAST_MUTEX *v13; // rcx
  __int64 v14; // rax
  unsigned __int16 v15; // bp
  int v16; // edi
  CLFS_LSN v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 408);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 232LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  v5 = *(_WORD *)(a1 + 8904);
  v6 = *(_WORD *)(a1 + 8906);
  if ( ((v5 + 1) & 0x1FF) == v6 )
  {
    do
    {
      v12 = v5;
      v13 = *(struct _FAST_MUTEX **)(a1 + 8912);
      v14 = (v12 - 1) & 0x1FF;
      v15 = v14;
      v17 = *(CLFS_LSN *)(a1 + 16 * v14 + 720);
      ExReleaseFastMutex(v13);
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(a1, (CLFS_LSN)v17.ullOffset);
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
      if ( v16 >= 0 )
      {
        ++*(_DWORD *)(a1 + 8932);
        TxfUpdateHighestFlushedLsnWithHint(a1, &v17, v15);
      }
      v5 = *(_WORD *)(a1 + 8904);
    }
    while ( ((v5 + 1) & 0x1FF) == *(_WORD *)(a1 + 8906) );
    v6 = *(_WORD *)(a1 + 8906);
  }
  if ( v2 )
  {
    if ( v5 != v6 )
    {
      v7 = 2LL * ((v5 - 1) & 0x1FF);
      v8 = *(_QWORD *)(a1 + 8 * v7 + 712);
      v9 = (const CLFS_LSN *)(a1 + 8 * v7);
      v10 = v9 + 90;
      if ( v8 > LastLsn )
        LastLsn = v8;
      if ( v8 == LastLsn )
      {
        if ( ClfsLsnLess(v10, (const CLFS_LSN *)v2) )
        {
          v11 = *(CLFS_LSN *)v2;
          v2 = 0LL;
          v9[90] = v11;
        }
      }
      else
      {
        v2 &= -(__int64)(ClfsLsnLess(v10, (const CLFS_LSN *)v2) != 0);
      }
    }
    if ( v2 )
    {
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
      *(_WORD *)(a1 + 8904) = (*(_WORD *)(a1 + 8904) + 1) & 0x1FF;
    }
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
