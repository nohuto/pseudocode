/*
 * XREFs of _lambda_54242653848baadcb94e2379f57a18d3_::__lambda_54242653848baadcb94e2379f57a18d3_ @ 0x18027C728
 * Callers:
 *     _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$5 @ 0x18027EA65 (_InputGlobalToolHandler--_BringUpMultitaskView_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_54242653848baadcb94e2379f57a18d3_::__lambda_54242653848baadcb94e2379f57a18d3_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1);
}
