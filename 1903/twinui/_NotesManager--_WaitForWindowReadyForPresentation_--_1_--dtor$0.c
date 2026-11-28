/*
 * XREFs of _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$0 @ 0x1803040FD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 20);
}
