/*
 * XREFs of _VirtualDesktopGestureContext::Initialize_::_1_::dtor$0 @ 0x18044EC1F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::Initialize_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 5);
}
