/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x180169894
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x1800DBBF3 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x1800DE35A (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
