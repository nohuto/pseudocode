/*
 * XREFs of _CVirtualDesktopCollection::_AddDesktop_::_1_::dtor$0 @ 0x18010F8EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopCollection::_AddDesktop_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 8);
}
