/*
 * XREFs of sub_1804C4EA0 @ 0x1804C4EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_1804C4EA0(__int64 a1, __int64 a2, char **a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v4 = -1LL;
  v5 = (const WCHAR *)(a1 + 12);
  do
    ++v4;
  while ( v5[v4] );
  return sub_180062A10(a1, 0LL, v5, v4, v7, a3);
}
