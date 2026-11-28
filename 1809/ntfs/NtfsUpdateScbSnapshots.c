/*
 * XREFs of NtfsUpdateScbSnapshots @ 0x1C0128E0C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 */

_QWORD *__fastcall NtfsUpdateScbSnapshots(__int64 a1)
{
  _QWORD **v1; // rsi
  __int64 i; // r8
  _QWORD *result; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax

  v1 = (_QWORD **)(a1 + 240);
  for ( i = 0LL; ; i = (__int64)v4 )
  {
    result = NtfsFindRollbackStructByType(v1, 1831, i);
    v4 = result;
    if ( !result )
      break;
    v5 = result[10];
    if ( v5 )
    {
      result[3] = *(_QWORD *)(v5 + 24);
      v6 = *(_QWORD *)(v5 + 176);
      if ( v5 == *(_QWORD *)(v6 + 48) || v5 == *(_QWORD *)(v6 + 200) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v5 + 608), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v5 + 640), 0LL);
      }
      v4[4] = *(_QWORD *)(v5 + 32);
      v4[5] = *(_QWORD *)(v5 + 40);
      v4[6] = *(_QWORD *)(v5 + 448);
      v4[7] = *(_QWORD *)(v5 + 456);
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0 )
      {
        v4[9] = 0LL;
        v4[8] = 0x7FFFFFFFFFFFFFFFLL;
      }
      *((_DWORD *)v4 + 22) = *(_DWORD *)(v5 + 184) & 0x208;
    }
  }
  return result;
}
