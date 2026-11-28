/*
 * XREFs of _lambda_c177cba48ef437a77116a8e04088a602_::__lambda_c177cba48ef437a77116a8e04088a602_ @ 0x180257188
 * Callers:
 *     _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x18027BE34 (_NotesManager--_WaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_c177cba48ef437a77116a8e04088a602_::__lambda_c177cba48ef437a77116a8e04088a602_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
