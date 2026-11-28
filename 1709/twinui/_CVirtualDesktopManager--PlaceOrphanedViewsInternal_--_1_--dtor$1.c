/*
 * XREFs of _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$1 @ 0x1801104B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 6);
}
