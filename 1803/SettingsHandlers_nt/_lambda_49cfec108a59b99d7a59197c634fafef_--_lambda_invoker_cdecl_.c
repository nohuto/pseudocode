/*
 * XREFs of _lambda_49cfec108a59b99d7a59197c634fafef_::_lambda_invoker_cdecl_ @ 0x1800740E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z @ 0x180074280 (--_G-$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z.c)
 *     ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x1802524D0 (-ReleaseSearcher@CUpdateSearcher@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_49cfec108a59b99d7a59197c634fafef_::_lambda_invoker_cdecl_(CUpdateSearcher **a1)
{
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    CUpdateSearcher::ReleaseSearcher(*a1);
    std::shared_ptr<CUpdateSearcher>::`scalar deleting destructor'(a1);
    CoUninitialize();
  }
  return 0LL;
}
