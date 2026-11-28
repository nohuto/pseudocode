/*
 * XREFs of _NotesManager::NotesManager_::_1_::dtor$8 @ 0x1800D9CE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::NotesManager_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 504LL));
}
