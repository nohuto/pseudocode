/*
 * XREFs of _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$1 @ 0x180385E46
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 64));
}
