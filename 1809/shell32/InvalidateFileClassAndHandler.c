/*
 * XREFs of InvalidateFileClassAndHandler @ 0x1800C5BC0
 * Callers:
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800419F0 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800C5C2C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     FlushFileClass @ 0x1800C5C90 (FlushFileClass.c)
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
  return StateRepoVerbsCache_RebuildCacheAsync();
}
