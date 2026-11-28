/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_ @ 0x180336390
 * Callers:
 *     _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$2 @ 0x1800DFCE6 (_GlobalRudeWindowNotifications--OnRudeWindowStateChange_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1);
}
