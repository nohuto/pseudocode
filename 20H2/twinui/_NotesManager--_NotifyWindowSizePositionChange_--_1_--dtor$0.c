/*
 * XREFs of _NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor$0 @ 0x1802CE168
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 128));
}
