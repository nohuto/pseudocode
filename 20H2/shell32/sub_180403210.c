/*
 * XREFs of sub_180403210 @ 0x180403210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1804051DC @ 0x1804051DC (sub_1804051DC.c)
 */

__int64 __fastcall sub_180403210(__int64 a1, char **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  result = sub_1804051DC();
  if ( (int)result >= 0 )
  {
    v7 = *(const WCHAR **)(a1 + 56);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    return sub_180062A10(v6, v5, v7, v8, v9, a2);
  }
  return result;
}
