/*
 * XREFs of _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$0 @ 0x1801104A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 9);
}
