/*
 * XREFs of _CVirtualDesktopManager::CreateDesktopInternal_::_1_::dtor$1 @ 0x18044738B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::CreateDesktopInternal_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 4);
}
