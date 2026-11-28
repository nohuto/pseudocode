/*
 * XREFs of _CVirtualDesktopForegroundPolicy::_FindDesktopForView_::_1_::dtor$0 @ 0x180446BA3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 136));
}
