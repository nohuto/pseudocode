/*
 * XREFs of _CVirtualDesktopCollection::_AddDesktop_::_1_::dtor$0 @ 0x180384164
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopCollection::_AddDesktop_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>((__int64 *)(a2 + 64));
}
