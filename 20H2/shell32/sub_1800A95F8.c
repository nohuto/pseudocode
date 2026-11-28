/*
 * XREFs of sub_1800A95F8 @ 0x1800A95F8
 * Callers:
 *     sub_1800A9588 @ 0x1800A9588 (sub_1800A9588.c)
 * Callees:
 *     sub_1800462F0 @ 0x1800462F0 (sub_1800462F0.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

_QWORD *__fastcall sub_1800A95F8(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // rsi
  size_t v11; // rbx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a3;
  if ( !a2 && a3 == -1LL )
  {
    sub_1801B9FAC(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    JUMPOUT(0x180187226LL);
  }
  v6 = a3;
  if ( a2 )
  {
    v7 = 0x7FFFFFFFLL;
    v8 = a2;
    if ( a3 < 0x7FFFFFFF )
      v7 = a3;
    for ( ; v7; --v7 )
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
    }
    v6 = (v8 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v3 = v6;
  v9 = CoTaskMemAlloc(2 * v3 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = v6;
      sub_1800462F0(v9, 2 * v3 + 2, a2, v11 * 2);
      v10[v11] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v3] = 0;
  }
  *a1 = v10;
  return a1;
}
