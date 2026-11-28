/*
 * XREFs of _NotesManager::NotesManager_::_1_::dtor$12 @ 0x1800D9D49
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::NotesManager_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 536LL));
}
