/*
 * XREFs of _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$1 @ 0x180112858
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 56));
}
