/*
 * XREFs of _NotesManager::_ShowView_::_1_::dtor$5 @ 0x180302C23
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_ShowView_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
