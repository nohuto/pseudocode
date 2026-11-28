/*
 * XREFs of _lambda_54242653848baadcb94e2379f57a18d3_::__lambda_54242653848baadcb94e2379f57a18d3_ @ 0x1802994CC
 * Callers:
 *     _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$5 @ 0x18029B955 (_InputGlobalToolHandler--_BringUpMultitaskView_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_54242653848baadcb94e2379f57a18d3_::__lambda_54242653848baadcb94e2379f57a18d3_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)a1);
}
