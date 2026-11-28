/*
 * XREFs of _VirtualDesktopGuidFinder::Compare_::_1_::dtor$1 @ 0x180114F43
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGuidFinder::Compare_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(*(Microsoft::WRL::ComPtr<IVirtualDesktop> **)(a2 + 40));
}
