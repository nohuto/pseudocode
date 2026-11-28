/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_ @ 0x1803435E0
 * Callers:
 *     _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$2 @ 0x1800C69E3 (_GlobalRudeWindowNotifications--OnRudeWindowStateChange_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1);
}
