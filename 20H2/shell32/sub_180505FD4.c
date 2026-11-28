/*
 * XREFs of sub_180505FD4 @ 0x180505FD4
 * Callers:
 *     sub_180501C58 @ 0x180501C58 (sub_180501C58.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1805064A0 @ 0x1805064A0 (sub_1805064A0.c)
 */

__int64 __fastcall sub_180505FD4(const WCHAR *a1, __int64 a2, void **a3)
{
  LPVOID v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]

  v5 = sub_1801119B0(0x18uLL);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &off_1805ABAB0;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    CoTaskMemFree(*((LPVOID *)v5 + 2));
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v6 = sub_180062A10(v8, v7, a1, v9, v11, (char **)v5 + 2);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &stru_1805AF510, &stru_180607818, a3);
    sub_1805064A0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
