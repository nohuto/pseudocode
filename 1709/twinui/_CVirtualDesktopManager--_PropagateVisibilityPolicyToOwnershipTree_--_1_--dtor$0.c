/*
 * XREFs of _CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor$0 @ 0x18044A54A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 168));
}
