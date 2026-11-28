/*
 * XREFs of _NotesManager::_CloseApplication_::_1_::dtor$5 @ 0x1802720A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_CloseApplication_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 88));
}
