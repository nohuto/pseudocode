/*
 * XREFs of sub_18022B6AC @ 0x18022B6AC
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 *     SHValidateUNC @ 0x180269460 (SHValidateUNC.c)
 *     sub_1802F1A30 @ 0x1802F1A30 (sub_1802F1A30.c)
 *     sub_18044390C @ 0x18044390C (sub_18044390C.c)
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 * Callees:
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801BC468 @ 0x1801BC468 (sub_1801BC468.c)
 */

_QWORD *__fastcall sub_18022B6AC(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // r14
  size_t v11; // rbx
  _QWORD *result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !a2 && a3 == -1LL )
  {
    sub_1801B9FAC((int)retaddr, 3244, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v6 = a3;
  if ( a2 )
  {
    v7 = a3;
    v8 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v7 = 0x7FFFFFFFLL;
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
  v9 = LocalAlloc(0, 2 * v3 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = v6;
      sub_1801BC468(v9, 2 * v3 + 2, a2, v11 * 2);
      v10[v11] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v3] = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
