/*
 * XREFs of FlushFileClass @ 0x180048D20
 * Callers:
 *     InvalidateFileClassAndHandler @ 0x180048B4C (InvalidateFileClassAndHandler.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x180048D6C (-FlushFileClassExclusive@@YAX_N@Z.c)
 */

void FlushFileClass()
{
  RTL_SRWLOCK *v0; // rax
  bool v1; // cl
  RTL_SRWLOCK *v2; // rax

  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  FlushFileClassExclusive(v1);
  v2 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v2);
}
