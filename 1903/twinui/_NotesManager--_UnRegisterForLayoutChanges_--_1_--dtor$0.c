/*
 * XREFs of _NotesManager::_UnRegisterForLayoutChanges_::_1_::dtor$0 @ 0x180303B53
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_UnRegisterForLayoutChanges_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
