/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x1801672BC
 * Callers:
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0 @ 0x1800D84A9 (_IsGameManager--CheckKGLForIsGameFromProcessId_--_1_--dtor$0.c)
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0 @ 0x1800D84BB (_IsGameManager--CheckKGLForIsGameFromAppId_--_1_--dtor$0.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4 @ 0x1800DAC3C (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
