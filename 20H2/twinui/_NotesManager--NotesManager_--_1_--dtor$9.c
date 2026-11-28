/*
 * XREFs of _NotesManager::NotesManager_::_1_::dtor$9 @ 0x1800DE0A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::NotesManager_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(*(_QWORD *)(a2 + 64) + 512LL));
}
