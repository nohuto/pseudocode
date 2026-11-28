/*
 * XREFs of sub_1804AE660 @ 0x1804AE660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AE6A0 @ 0x1804AE6A0 (sub_1804AE6A0.c)
 */

__int64 __fastcall sub_1804AE660(HWND a1)
{
  if ( !sub_1804AE6A0(a1, 0LL) )
    PostMessageW(a1, 0x10u, 0LL, 0LL);
  return 1LL;
}
