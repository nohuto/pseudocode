/*
 * XREFs of _VirtualDesktopGestureContext::Initialize_::_1_::dtor$2 @ 0x18044EC37
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::Initialize_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 104));
}
