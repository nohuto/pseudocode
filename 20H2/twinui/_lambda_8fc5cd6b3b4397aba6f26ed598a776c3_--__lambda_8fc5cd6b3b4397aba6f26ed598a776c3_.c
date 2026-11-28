/*
 * XREFs of _lambda_8fc5cd6b3b4397aba6f26ed598a776c3_::__lambda_8fc5cd6b3b4397aba6f26ed598a776c3_ @ 0x18026C8F4
 * Callers:
 *     _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$5 @ 0x18026EC2E (_InputGlobalToolHandler--_BringUpMultitaskView_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_8fc5cd6b3b4397aba6f26ed598a776c3_::__lambda_8fc5cd6b3b4397aba6f26ed598a776c3_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
