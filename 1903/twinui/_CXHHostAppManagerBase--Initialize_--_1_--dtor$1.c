/*
 * XREFs of _CXHHostAppManagerBase::Initialize_::_1_::dtor$1 @ 0x180449804
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CXHHostAppManagerBase::Initialize_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
