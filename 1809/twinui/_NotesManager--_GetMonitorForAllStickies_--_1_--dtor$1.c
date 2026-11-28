/*
 * XREFs of _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$1 @ 0x1802DC12F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_GetMonitorForAllStickies_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 104));
}
