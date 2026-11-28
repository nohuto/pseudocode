/*
 * XREFs of TxfSaveUsnJournalEntryForCommit @ 0x1C0148A88
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 * Callees:
 *     TxfWriteTxfUsnLogRecord @ 0x1C0027820 (TxfWriteTxfUsnLogRecord.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 */

__int64 __fastcall TxfSaveUsnJournalEntryForCommit(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // r9d
  __int16 v5; // cx
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // r8
  int v8; // ebx
  __int64 result; // rax
  PVOID PoolWithTag; // rbx
  __int16 v11; // ax

  v3 = *(_QWORD *)(a2[40] + 24LL);
  v4 = *(unsigned __int16 *)(v3 + 412);
  v5 = *(_WORD *)(a2[36] + 208LL);
  v6 = *(_WORD *)(v3 + 412);
  v7 = *(_WORD *)(v3 + 408);
  v8 = (unsigned __int16)(v5 + 8);
  if ( v7 - v4 < v8 )
  {
    v6 = *(_WORD *)(v3 + 412);
    if ( (unsigned int)(v4 + v8) > 0x800 )
    {
      TxfWriteTxfUsnLogRecord(v3, 1);
      v6 = *(_WORD *)(v3 + 412);
      v7 = *(_WORD *)(v3 + 408);
    }
  }
  if ( v7 - v6 < v8 )
  {
    if ( v7 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v7, 0x5546744Eu);
      memmove(PoolWithTag, *(const void **)(v3 + 400), *(unsigned __int16 *)(v3 + 412));
      ExFreePoolWithTag(*(PVOID *)(v3 + 400), 0);
      v11 = *(_WORD *)(v3 + 408);
      *(_QWORD *)(v3 + 400) = PoolWithTag;
      *(_WORD *)(v3 + 408) = 2 * v11;
    }
    else
    {
      *(_QWORD *)(v3 + 400) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x5546744Eu);
      *(_WORD *)(v3 + 408) = 1024;
    }
  }
  *(_QWORD *)(*(unsigned __int16 *)(v3 + 412) + *(_QWORD *)(v3 + 400)) = a2[38];
  *(_WORD *)(v3 + 412) += 8;
  memmove(
    (void *)(*(_QWORD *)(v3 + 400) + *(unsigned __int16 *)(v3 + 412)),
    (const void *)(a2[36] + 208LL),
    *(unsigned int *)(a2[36] + 208LL));
  *(_WORD *)(v3 + 412) += *(_WORD *)(a2[36] + 208LL);
  result = a2[36];
  if ( *(int *)(result + 248) < 0 )
  {
    result = a2[40];
    *(_DWORD *)(result + 148) = 0;
  }
  return result;
}
