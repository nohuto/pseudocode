/*
 * XREFs of _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$1 @ 0x180208F52
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
