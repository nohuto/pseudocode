/*
 * XREFs of _NotesManager::IsFocusOnAnyNote_::_1_::dtor$2 @ 0x1802C3AA9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::IsFocusOnAnyNote_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 80));
}
