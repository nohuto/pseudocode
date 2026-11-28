/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801B9050
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800150D0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  __int64 result; // rax
  unsigned int v7; // ebx
  _WORD *v8; // rax
  _WORD *v9; // rcx
  _WORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rax
  __int64 v14; // r10
  __int16 v15; // r11
  _WORD *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rdi

  v5 = a2;
  result = CAssocShellElement::QueryStringNoDelegate(a1, a2, a3, (__int64)a4);
  if ( (int)result < 0 && v5 == 33619996 )
  {
    v7 = 0;
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v8 = CoTaskMemAlloc(0xCuLL);
      *a4 = v8;
      v9 = v8;
      if ( v8 )
      {
        v10 = v8;
        v11 = 6LL;
        v12 = 0LL;
        v13 = (char *)((char *)L"file:" - (char *)v8);
        do
        {
          v14 = v11 - 1;
          if ( v11 == 1 )
            break;
          v15 = *(_WORD *)((char *)v10 + (_QWORD)v13);
          if ( !v15 )
            break;
          *v10 = v15;
          ++v12;
          ++v10;
          --v11;
        }
        while ( v14 );
        v16 = v10 - 1;
        if ( v11 )
          v16 = v10;
        *v16 = 0;
        v17 = v12 - 1;
        if ( v11 )
          v17 = v12;
        v18 = 6 - v17;
        if ( v11 && v18 > 1 && 2 * v18 > 2 )
          memset_0(&v9[v17 + 1], 0, 2 * v18 - 2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
    return v7;
  }
  return result;
}
