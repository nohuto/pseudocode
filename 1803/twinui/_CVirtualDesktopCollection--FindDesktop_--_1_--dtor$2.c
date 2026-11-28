/*
 * XREFs of _CVirtualDesktopCollection::FindDesktop_::_1_::dtor$2 @ 0x180076F2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopCollection::FindDesktop_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(*(_QWORD *)(a2 + 72));
}
