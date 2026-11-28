/*
 * XREFs of _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$2 @ 0x1802D1F3E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 168));
}
