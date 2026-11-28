/*
 * XREFs of _ShellPositionerManager::GetViewsForPositioner_::_1_::dtor$0 @ 0x1803E076E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellPositionerManager::GetViewsForPositioner_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 56));
}
