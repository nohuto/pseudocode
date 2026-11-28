/*
 * XREFs of _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$2 @ 0x18044604A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 120));
}
