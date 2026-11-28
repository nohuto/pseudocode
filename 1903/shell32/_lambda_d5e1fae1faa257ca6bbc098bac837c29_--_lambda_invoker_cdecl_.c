/*
 * XREFs of _lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_ @ 0x180217190
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_(__int64 *p, void *pData)
{
  SafeRelease<IItemCollection>(p + 5);
  return 1LL;
}
