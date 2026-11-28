/*
 * XREFs of _lambda_aa00a4a5166e52364fa4b700d74e0f5d_::_lambda_invoker_cdecl_ @ 0x18033D5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_aa00a4a5166e52364fa4b700d74e0f5d_::_lambda_invoker_cdecl_(HWND hwnd, HWND__ *lParam)
{
  if ( GetAncestor(hwnd, 3u) == lParam && hwnd != lParam )
    PostMessageW(hwnd, 0x10u, 0LL, 0LL);
  return 1LL;
}
