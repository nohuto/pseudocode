/*
 * XREFs of FlushFileClass @ 0x1800A3C80
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18007B154 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     InvalidateFileClassAndHandler @ 0x1800A3AAC (InvalidateFileClassAndHandler.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800A3CCC (-FlushFileClassExclusive@@YAX_N@Z.c)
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
