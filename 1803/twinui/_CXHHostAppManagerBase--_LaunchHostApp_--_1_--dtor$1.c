/*
 * XREFs of _CXHHostAppManagerBase::_LaunchHostApp_::_1_::dtor$1 @ 0x1803E5CFD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CXHHostAppManagerBase::_LaunchHostApp_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
