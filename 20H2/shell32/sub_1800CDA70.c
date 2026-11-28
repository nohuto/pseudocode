/*
 * XREFs of sub_1800CDA70 @ 0x1800CDA70
 * Callers:
 *     sub_18004BD64 @ 0x18004BD64 (sub_18004BD64.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 * Callees:
 *     sub_1800CEBA8 @ 0x1800CEBA8 (sub_1800CEBA8.c)
 *     sub_1800CEC34 @ 0x1800CEC34 (sub_1800CEC34.c)
 */

__int64 sub_1800CDA70()
{
  RTL_SRWLOCK *v0; // rax
  RTL_SRWLOCK *v1; // rax

  SHCORE_131(9LL);
  sub_1800CEC34();
  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  sub_1800CEBA8();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v1);
  StateRepoVerbsCache_RebuildCacheAsync();
  return StateRepoNewMenuCache_RebuildCacheAsync();
}
