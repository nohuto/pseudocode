/*
 * XREFs of _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$1 @ 0x1801A13A6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 48));
}
