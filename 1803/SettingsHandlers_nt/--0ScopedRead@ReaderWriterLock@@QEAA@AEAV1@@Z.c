/*
 * XREFs of ??0ScopedRead@ReaderWriterLock@@QEAA@AEAV1@@Z @ 0x180225958
 * Callers:
 *     ?ReleaseSearcher@CDataDeployment@@QEAAXXZ @ 0x180226098 (-ReleaseSearcher@CDataDeployment@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

ReaderWriterLock::ScopedRead *__fastcall ReaderWriterLock::ScopedRead::ScopedRead(
        ReaderWriterLock::ScopedRead *this,
        RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  AcquireSRWLockShared(a2);
  return this;
}
