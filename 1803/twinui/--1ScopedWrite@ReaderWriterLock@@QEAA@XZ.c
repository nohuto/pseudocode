/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x1801145F4
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x18007634C (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x180116FF4 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
