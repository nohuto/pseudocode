/*
 * XREFs of _CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch_::_1_::dtor$1 @ 0x18044697A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 3);
}
