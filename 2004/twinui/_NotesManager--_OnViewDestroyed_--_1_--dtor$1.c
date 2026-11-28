/*
 * XREFs of _NotesManager::_OnViewDestroyed_::_1_::dtor$1 @ 0x1802CDDFE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_OnViewDestroyed_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 32));
}
