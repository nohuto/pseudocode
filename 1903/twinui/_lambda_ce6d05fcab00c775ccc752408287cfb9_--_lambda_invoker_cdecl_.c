/*
 * XREFs of _lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_ @ 0x180307E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ce6d05fcab00c775ccc752408287cfb9_::_lambda_invoker_cdecl_(HWND hwnd, HWND__ *lParam)
{
  if ( GetAncestor(hwnd, 3u) == lParam && hwnd != lParam )
    PostMessageW(hwnd, 0x10u, 0LL, 0LL);
  return 1LL;
}
