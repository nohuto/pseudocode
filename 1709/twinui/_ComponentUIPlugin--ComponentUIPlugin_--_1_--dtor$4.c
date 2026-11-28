/*
 * XREFs of _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$4 @ 0x180113007
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(*(_QWORD *)(a2 + 64) + 248LL));
}
