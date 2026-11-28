/*
 * XREFs of _CFileOpenPickerUI::CFileOpenPickerUI_::_1_::dtor$2 @ 0x180312539
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUI::CFileOpenPickerUI_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 104));
}
