/*
 * XREFs of _VirtualDesktopsApi::GetWindowDesktopId_::_1_::dtor$1 @ 0x18038C89D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopsApi::GetWindowDesktopId_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
