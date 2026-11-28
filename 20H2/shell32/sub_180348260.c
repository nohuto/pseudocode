/*
 * XREFs of sub_180348260 @ 0x180348260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180348260(__int64 a1, char **a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r9
  const WCHAR *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *(int *)(a1 + 12);
  v3 = -1LL;
  v4 = off_1805D5D58[5 * v2];
  do
    ++v3;
  while ( v4[v3] );
  return sub_180062A10(5 * v2, (__int64)a2, v4, v3, v6, a2);
}
