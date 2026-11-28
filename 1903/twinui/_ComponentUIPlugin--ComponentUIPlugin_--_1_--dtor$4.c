/*
 * XREFs of _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$4 @ 0x1801A0560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *)(*(_QWORD *)(a2 + 64) + 248LL));
}
