/*
 * XREFs of _CortanaHelpers::InvokeStoreCortanaApp_::_1_::dtor$0 @ 0x18025F22C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CortanaHelpers::InvokeStoreCortanaApp_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
