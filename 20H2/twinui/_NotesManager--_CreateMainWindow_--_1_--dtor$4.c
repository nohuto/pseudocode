/*
 * XREFs of _NotesManager::_CreateMainWindow_::_1_::dtor$4 @ 0x1802C9491
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_CreateMainWindow_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 128));
}
