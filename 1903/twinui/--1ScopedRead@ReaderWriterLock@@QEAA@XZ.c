/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x180187210
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4 @ 0x1800DC718 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$4.c)
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0 @ 0x1800DDAE5 (_IsGameManager--CheckKGLForIsGameFromAppId_--_1_--dtor$0.c)
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0 @ 0x1800DDC55 (_IsGameManager--CheckKGLForIsGameFromProcessId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(ReaderWriterLock::ScopedRead *this)
{
  ReleaseSRWLockShared(&this->m_lock->m_srwLock);
}
