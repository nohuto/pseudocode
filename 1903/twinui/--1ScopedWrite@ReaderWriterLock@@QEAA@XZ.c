/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x180187228
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x1800DC706 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x1800DDA9D (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(ReaderWriterLock::ScopedWrite *this)
{
  ReleaseSRWLockExclusive(&this->m_lock->m_srwLock);
}
