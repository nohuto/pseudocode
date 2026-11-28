/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_ @ 0x1800978B0
 * Callers:
 *     _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$2 @ 0x180077547 (_GlobalRudeWindowNotifications--OnRudeWindowStateChange_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
