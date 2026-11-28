/*
 * XREFs of _GetSeralizedPropertysetAndActivateOptions_::_1_::dtor$1 @ 0x180224B7E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetSeralizedPropertysetAndActivateOptions_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 5);
}
