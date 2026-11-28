/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x18016987C
 * Callers:
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0 @ 0x1800DBA09 (_IsGameManager--CheckKGLForIsGameFromProcessId_--_1_--dtor$0.c)
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0 @ 0x1800DBA2D (_IsGameManager--CheckKGLForIsGameFromAppId_--_1_--dtor$0.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4 @ 0x1800DE36C (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
