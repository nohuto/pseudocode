/*
 * XREFs of _NotesManager::_GetNoteFrameWindows_::_1_::dtor$1 @ 0x1802CB399
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_GetNoteFrameWindows_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 144));
}
