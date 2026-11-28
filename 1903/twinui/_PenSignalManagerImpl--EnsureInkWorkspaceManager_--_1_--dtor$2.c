/*
 * XREFs of _PenSignalManagerImpl::EnsureInkWorkspaceManager_::_1_::dtor$2 @ 0x1800C13CF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PenSignalManagerImpl::EnsureInkWorkspaceManager_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 4);
}
