/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x18016AF08
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x1800C23DE (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x1800C36E7 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
