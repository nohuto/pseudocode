/*
 * XREFs of sub_180104984 @ 0x180104984
 * Callers:
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180104984(__int64 a1, const WCHAR *a2)
{
  char **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 224);
  CoTaskMemFree(*(LPVOID *)(a1 + 224));
  result = 0LL;
  *v2 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    return sub_180062A10(v5, v4, a2, v7, v8, v2);
  }
  return result;
}
