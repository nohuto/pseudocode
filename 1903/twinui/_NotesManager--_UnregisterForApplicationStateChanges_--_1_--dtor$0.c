/*
 * XREFs of _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x180303CA7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
