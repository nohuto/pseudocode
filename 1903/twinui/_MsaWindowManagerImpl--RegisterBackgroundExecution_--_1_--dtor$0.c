/*
 * XREFs of _MsaWindowManagerImpl::RegisterBackgroundExecution_::_1_::dtor$0 @ 0x1802DB3D2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::RegisterBackgroundExecution_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 21);
}
