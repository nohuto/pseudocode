/*
 * XREFs of _CVirtualDesktopForegroundPolicy::_FindDesktopForView_::_1_::dtor$1 @ 0x180446BAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 16);
}
