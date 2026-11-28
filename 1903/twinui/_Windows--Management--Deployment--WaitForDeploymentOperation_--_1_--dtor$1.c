/*
 * XREFs of _Windows::Management::Deployment::WaitForDeploymentOperation_::_1_::dtor$1 @ 0x180192BE6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Management::Deployment::WaitForDeploymentOperation_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 16);
}
