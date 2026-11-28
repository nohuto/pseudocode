/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180226720
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007660 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int StringNoDelegate; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rcx
  __int64 v9; // rax
  _WORD *v10; // rdx
  __int64 i; // r9
  __int16 v12; // r10
  __int64 v13; // rdi

  StringNoDelegate = CAssocShellElement::QueryStringNoDelegate(a1, a2);
  if ( StringNoDelegate < 0 && a2 == 33619996 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v7 = CoTaskMemAlloc(0xCuLL);
      *a4 = v7;
      v8 = v7;
      if ( v7 )
      {
        StringNoDelegate = 0;
        v9 = 6LL;
        v10 = v8;
        for ( i = 0LL; --v9; ++i )
        {
          v12 = *(_WORD *)((char *)v10 + (char *)L"file:" - (char *)v8);
          if ( !v12 )
            break;
          *v10++ = v12;
        }
        *v10 = 0;
        v13 = 6 - i;
        if ( (unsigned __int64)(6 - i) > 1 && (unsigned __int64)(2 * v13) > 2 )
          memset_0(&v8[i + 1], 0, 2 * v13 - 2);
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
  }
  return (unsigned int)StringNoDelegate;
}
