/*
 * XREFs of _lambda_91be8eede47307d3a23696fb9adad970_::_lambda_invoker_cdecl_ @ 0x18023CC30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

__int64 __fastcall lambda_91be8eede47307d3a23696fb9adad970_::_lambda_invoker_cdecl_(__int64 *p, void *pData)
{
  SafeRelease<IShellView>(p + 5);
  return 1LL;
}
