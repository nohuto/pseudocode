/*
 * XREFs of _CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor$2 @ 0x18037FBB3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 96));
}
