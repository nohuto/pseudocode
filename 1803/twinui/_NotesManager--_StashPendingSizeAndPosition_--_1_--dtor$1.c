/*
 * XREFs of _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x18027B072
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StashPendingSizeAndPosition_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 48));
}
