/*
 * XREFs of sub_18051301C @ 0x18051301C
 * Callers:
 *     sub_1805145C8 @ 0x1805145C8 (sub_1805145C8.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_18051301C(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  char **v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-18h]
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]

  result = sub_180062A10(a1, a2, L"delete", 6uLL, v15, (char **)(a1 + 144));
  if ( (int)result >= 0 )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    result = sub_180062A10(v9, v8, a3, v11, v16, (char **)(a1 + 152));
    if ( (int)result >= 0 )
    {
      v14 = (char **)(a1 + 160);
      do
        ++v10;
      while ( a4[v10] );
      return sub_180062A10(v13, v12, a4, v10, v17, v14);
    }
  }
  return result;
}
