/*
 * XREFs of wil::details::ScopeExitFn__lambda_ecb12cc285a55e96813bff7abe4d1776___::_ScopeExitFn__lambda_ecb12cc285a55e96813bff7abe4d1776___ @ 0x180305EB4
 * Callers:
 *     __lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()_::_1_::dtor$0 @ 0x1803064AA (__lambda_fc714849e24fb4720baaa20b6c3426cf_--operator()_--_1_--dtor$0.c)
 *     __lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()_::_1_::dtor$1 @ 0x1803064B6 (__lambda_fc714849e24fb4720baaa20b6c3426cf_--operator()_--_1_--dtor$1.c)
 *     __lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()_::_1_::dtor$2 @ 0x1803064C2 (__lambda_fc714849e24fb4720baaa20b6c3426cf_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_ecb12cc285a55e96813bff7abe4d1776___::_ScopeExitFn__lambda_ecb12cc285a55e96813bff7abe4d1776___(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
