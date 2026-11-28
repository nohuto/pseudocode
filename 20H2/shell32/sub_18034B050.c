/*
 * XREFs of sub_18034B050 @ 0x18034B050
 * Callers:
 *     sub_18034B338 @ 0x18034B338 (sub_18034B338.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 *     sub_18034B808 @ 0x18034B808 (sub_18034B808.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18034B050(__int64 a1, const WCHAR *a2)
{
  char **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 88);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return sub_180062A10(v5, v4, a2, v6, v8, v2);
}
