/*
 * XREFs of _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$4 @ 0x180447A9F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 72));
}
