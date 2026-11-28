/*
 * XREFs of _CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor$0 @ 0x18031B9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 104));
}
