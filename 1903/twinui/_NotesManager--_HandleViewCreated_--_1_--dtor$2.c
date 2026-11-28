/*
 * XREFs of _NotesManager::_HandleViewCreated_::_1_::dtor$2 @ 0x1802FE1F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_HandleViewCreated_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 4);
}
