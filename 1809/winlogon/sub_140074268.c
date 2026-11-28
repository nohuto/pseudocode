/*
 * XREFs of sub_140074268 @ 0x140074268
 * Callers:
 *     sub_140074B94 @ 0x140074B94 (sub_140074B94.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 */

__int64 __fastcall sub_140074268(const wchar_t *a1, _QWORD *a2)
{
  unsigned int v3; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v9; // rax
  _WORD *v10; // rbx

  v3 = 0;
  v4 = wcsrchr(a1, 0x5Cu);
  v5 = v4;
  if ( v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6 + 1] );
    v7 = v6 + 1;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 2 * v7);
    v10 = v9;
    if ( v9 )
    {
      sub_14002B870(v9, v7, (__int64)(v5 + 1));
      *a2 = v10;
    }
    else
    {
      return 14;
    }
  }
  else
  {
    return 13;
  }
  return v3;
}
