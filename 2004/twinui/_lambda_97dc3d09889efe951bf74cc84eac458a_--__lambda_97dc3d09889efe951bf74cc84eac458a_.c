/*
 * XREFs of _lambda_97dc3d09889efe951bf74cc84eac458a_::__lambda_97dc3d09889efe951bf74cc84eac458a_ @ 0x1802AFE10
 * Callers:
 *     _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x1802D1F62 (_NotesManager--_WaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_97dc3d09889efe951bf74cc84eac458a_::__lambda_97dc3d09889efe951bf74cc84eac458a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
