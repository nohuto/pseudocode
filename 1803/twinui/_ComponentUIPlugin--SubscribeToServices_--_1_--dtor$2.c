/*
 * XREFs of _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$2 @ 0x180132432
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::SubscribeToServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 48));
}
