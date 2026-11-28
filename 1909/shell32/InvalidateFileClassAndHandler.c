/*
 * XREFs of InvalidateFileClassAndHandler @ 0x180048B4C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18009A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x180048C98 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     FlushFileClass @ 0x180048D20 (FlushFileClass.c)
 */

__int64 InvalidateFileClassAndHandler()
{
  RTL_SRWLOCK *v0; // rax
  bool v1; // cl
  RTL_SRWLOCK *v2; // rax

  SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
  FlushFileClass();
  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  FlushFileHandlerExclusive(v1);
  v2 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v2);
  StateRepoVerbsCache_RebuildCacheAsync();
  return StateRepoNewMenuCache_RebuildCacheAsync();
}
