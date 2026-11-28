/*
 * XREFs of sub_18023B33C @ 0x18023B33C
 * Callers:
 *     sub_18023A7A0 @ 0x18023A7A0 (sub_18023A7A0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

_BOOL8 __fastcall sub_18023B33C(__int64 a1, const WCHAR *a2)
{
  LPWSTR ExtensionW; // rax
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  ExtensionW = PathFindExtensionW(a2);
  if ( !ExtensionW )
    return 0LL;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( ExtensionW[v6] );
  do
    ++v5;
  while ( *(_WORD *)(a1 + 2 * v5) );
  v7 = 255 - v5;
  return v6 + ExtensionW - a2 > 255 - v5
      && v7 >= 0x1E
      && v7 > v6
      && (int)sub_180055790(&a2[v7 - v6], v6 - v7 + 260, (__int64)ExtensionW) >= 0;
}
