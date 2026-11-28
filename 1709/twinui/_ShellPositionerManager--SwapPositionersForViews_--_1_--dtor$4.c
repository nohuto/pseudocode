/*
 * XREFs of _ShellPositionerManager::SwapPositionersForViews_::_1_::dtor$4 @ 0x1803E0DED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellPositionerManager::SwapPositionersForViews_::_1_::dtor_4(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 4);
}
