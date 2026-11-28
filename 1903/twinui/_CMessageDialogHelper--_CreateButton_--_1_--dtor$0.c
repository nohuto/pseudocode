/*
 * XREFs of _CMessageDialogHelper::_CreateButton_::_1_::dtor$0 @ 0x18016B73F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMessageDialogHelper::_CreateButton_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
