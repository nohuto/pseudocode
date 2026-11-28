/*
 * XREFs of _NotesManager::_GetLayoutManager_::_1_::dtor$0 @ 0x1802FC4A6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_GetLayoutManager_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 14);
}
