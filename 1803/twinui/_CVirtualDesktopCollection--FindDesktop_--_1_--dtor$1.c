/*
 * XREFs of _CVirtualDesktopCollection::FindDesktop_::_1_::dtor$1 @ 0x180076F22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopCollection::FindDesktop_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(*(_QWORD *)(a2 + 64));
}
