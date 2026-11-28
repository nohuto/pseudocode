/*
 * XREFs of sub_1800CDB58 @ 0x1800CDB58
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x1800CDAE0 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800D00E0 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

void *sub_1800CDB58()
{
  void *v0; // rbx
  __int64 v1; // rax

  AcquireSRWLockExclusive(&stru_1806D83B8);
  v0 = qword_1806D7478;
  if ( !qword_1806D7478 )
  {
    v1 = sub_1801119B0(56LL, &unk_1806D9678);
    v0 = (void *)v1;
    if ( v1 )
    {
      *(_DWORD *)(v1 + 52) = 0;
      *(_QWORD *)v1 = 0LL;
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
      *(_QWORD *)(v1 + 24) = 0LL;
      *(_QWORD *)(v1 + 32) = 0LL;
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_DWORD *)(v1 + 48) = 15000;
      *(_DWORD *)(v1 + 52) = SHTaskPoolGetUniqueContext();
    }
    else
    {
      v0 = 0LL;
    }
    qword_1806D7478 = v0;
  }
  ReleaseSRWLockExclusive(&stru_1806D83B8);
  return v0;
}
