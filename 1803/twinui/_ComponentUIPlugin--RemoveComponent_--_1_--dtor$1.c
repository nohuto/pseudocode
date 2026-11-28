/*
 * XREFs of _ComponentUIPlugin::RemoveComponent_::_1_::dtor$1 @ 0x180130522
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIPlugin::RemoveComponent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>((__int64 *)(a2 + 32));
}
