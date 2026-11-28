/*
 * XREFs of sub_180227844 @ 0x180227844
 * Callers:
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180227844(__int64 a1, const WCHAR *a2)
{
  _WORD *v2; // rbx
  LPVOID *v4; // rdi
  __int64 v5; // rdx
  bool v6; // cf
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v2 = (_WORD *)(a1 + 64);
  v4 = (LPVOID *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) != a1 + 64 )
    CoTaskMemFree(*v4);
  if ( (int)sub_180055790(v2, 64LL, (__int64)a2) < 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    return sub_180062A10(0LL, v5, a2, v8, v9, (char **)v4);
  }
  else
  {
    v6 = *v2 != 0;
    *v4 = v2;
    return v6 ? 0 : 0x80070057;
  }
}
