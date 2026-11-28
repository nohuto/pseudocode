/*
 * XREFs of _CFileOpenPickerUIBase::CFileOpenPickerUIBase_::_1_::dtor$1 @ 0x180312617
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUIBase::CFileOpenPickerUIBase_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 104));
}
