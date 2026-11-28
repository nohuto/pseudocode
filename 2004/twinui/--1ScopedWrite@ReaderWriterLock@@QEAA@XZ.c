/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x1801672D4
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x1800D8695 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x1800DAC2A (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
