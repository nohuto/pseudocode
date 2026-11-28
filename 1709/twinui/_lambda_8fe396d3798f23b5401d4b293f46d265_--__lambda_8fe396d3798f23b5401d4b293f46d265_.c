/*
 * XREFs of _lambda_8fe396d3798f23b5401d4b293f46d265_::__lambda_8fe396d3798f23b5401d4b293f46d265_ @ 0x1802A48C8
 * Callers:
 *     _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$5 @ 0x1802A6909 (_InputGlobalToolHandler--_BringUpMultitaskView_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_8fe396d3798f23b5401d4b293f46d265_::__lambda_8fe396d3798f23b5401d4b293f46d265_(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
