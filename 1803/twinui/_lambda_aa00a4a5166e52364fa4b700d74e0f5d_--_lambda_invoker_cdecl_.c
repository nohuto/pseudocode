/*
 * XREFs of _lambda_aa00a4a5166e52364fa4b700d74e0f5d_::_lambda_invoker_cdecl_ @ 0x180280C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_aa00a4a5166e52364fa4b700d74e0f5d_::_lambda_invoker_cdecl_(HWND a1, HWND a2)
{
  if ( GetAncestor(a1, 3u) == a2 && a1 != a2 )
    PostMessageW(a1, 0x10u, 0LL, 0LL);
  return 1LL;
}
