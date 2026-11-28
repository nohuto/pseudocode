/*
 * XREFs of _NotesManager::_DisableActivationTimeout_::_1_::dtor$1 @ 0x1802FAD5D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_DisableActivationTimeout_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 5);
}
