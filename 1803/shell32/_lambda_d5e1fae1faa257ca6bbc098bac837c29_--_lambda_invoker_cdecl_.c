/*
 * XREFs of _lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_ @ 0x1801CA590
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_(CNavigationSite **p, void *pData)
{
  SafeRelease<IUnknown>(p + 5);
  return 1LL;
}
