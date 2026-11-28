/*
 * XREFs of sub_1805095E0 @ 0x1805095E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_1805095E0(__int64 a1, const WCHAR *a2)
{
  LPVOID *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (LPVOID *)(a1 + 48);
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  CoTaskMemFree(*v2);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return sub_180062A10(v5, v4, a2, v6, v8, (char **)v2);
}
