/*
 * XREFs of NtfsUpdateScbSnapshots @ 0x1C00BE858
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C001B160 (NtfsFindRollbackStructByType.c)
 */

_QWORD *__fastcall NtfsUpdateScbSnapshots(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rsi
  __int64 i; // r8
  __int64 v4; // rbx
  __int64 v5; // rax
  _QWORD *result; // rax
  _QWORD *v7; // rdi

  v2 = (_QWORD **)(a1 + 240);
  for ( i = 0LL; ; i = (__int64)v7 )
  {
    result = NtfsFindRollbackStructByType(v2, a2, i);
    v7 = result;
    if ( !result )
      break;
    v4 = result[10];
    if ( v4 )
    {
      result[3] = *(_QWORD *)(v4 + 24);
      v5 = *(_QWORD *)(v4 + 176);
      if ( v4 == *(_QWORD *)(v5 + 48) || v4 == *(_QWORD *)(v5 + 200) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v4 + 608), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v4 + 640), 0LL);
      }
      v7[4] = *(_QWORD *)(v4 + 32);
      v7[5] = *(_QWORD *)(v4 + 40);
      v7[6] = *(_QWORD *)(v4 + 448);
      v7[7] = *(_QWORD *)(v4 + 456);
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 168) + 4LL) & 4) != 0 )
      {
        v7[9] = 0LL;
        v7[8] = 0x7FFFFFFFFFFFFFFFLL;
      }
      *((_DWORD *)v7 + 22) = *(_DWORD *)(v4 + 184) & 0x208;
    }
  }
  return result;
}
