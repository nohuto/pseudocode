/*
 * XREFs of _Windows::Internal::AsyncWindowOperation::CWindowData::Invoke_::_1_::dtor$1 @ 0x18015C966
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
