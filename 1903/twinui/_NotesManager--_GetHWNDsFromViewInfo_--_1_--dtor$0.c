/*
 * XREFs of _NotesManager::_GetHWNDsFromViewInfo_::_1_::dtor$0 @ 0x1802FC37C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_GetHWNDsFromViewInfo_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
