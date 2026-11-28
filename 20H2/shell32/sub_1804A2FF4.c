/*
 * XREFs of sub_1804A2FF4 @ 0x1804A2FF4
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

const WCHAR *__fastcall sub_1804A2FF4(__int64 a1, char **a2)
{
  HINSTANCE v4; // rcx
  const WCHAR *result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  WCHAR *v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  v4 = hInstance;
  *a2 = 0LL;
  result = (const WCHAR *)sub_18002B5B4((__int64)v4, 5971LL, a1);
  v8 = (WCHAR *)result;
  if ( result )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( result[v9] );
    sub_180062A10(v7, v6, result, v9, v10, a2);
    return (const WCHAR *)LocalFree(v8);
  }
  return result;
}
