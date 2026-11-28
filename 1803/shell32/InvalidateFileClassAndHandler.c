/*
 * XREFs of InvalidateFileClassAndHandler @ 0x1803AF184
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     FlushFileClass @ 0x18009173C (FlushFileClass.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1803AF13C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 */

__int64 InvalidateFileClassAndHandler()
{
  RTL_SRWLOCK *v0; // rax
  RTL_SRWLOCK *v1; // rax

  SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
  FlushFileClass();
  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  FlushFileHandlerExclusive();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v1);
  return StateRepoVerbsCache_RebuildCacheAsync();
}
