/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x18016AEF0
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4 @ 0x1800C23F0 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$4.c)
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0 @ 0x1800C6343 (_IsGameManager--CheckKGLForIsGameFromProcessId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
