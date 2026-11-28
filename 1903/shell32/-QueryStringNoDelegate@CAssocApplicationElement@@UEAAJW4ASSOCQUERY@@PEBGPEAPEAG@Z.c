/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180203930
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180026990 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // edi
  int StringNoDelegate; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rcx
  _WORD *v9; // rdx
  __int64 v10; // r8
  char *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  __int16 v14; // r11
  _WORD *v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rdi

  v5 = a2;
  StringNoDelegate = CAssocShellElement::QueryStringNoDelegate(a1, a2, a3, (__int64)a4);
  if ( StringNoDelegate < 0 && v5 == 33619996 )
  {
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v7 = CoTaskMemAlloc(0xCuLL);
      *a4 = v7;
      v8 = v7;
      if ( v7 )
      {
        v9 = v7;
        StringNoDelegate = 0;
        v10 = 6LL;
        v11 = (char *)((char *)L"file:" - (char *)v7);
        v12 = 0LL;
        do
        {
          v13 = v10 - 1;
          if ( v10 == 1 )
            break;
          v14 = *(_WORD *)((char *)v9 + (_QWORD)v11);
          if ( !v14 )
            break;
          *v9 = v14;
          ++v12;
          ++v9;
          --v10;
        }
        while ( v13 );
        v15 = v9 - 1;
        if ( v10 )
          v15 = v9;
        *v15 = 0;
        v16 = v12 - 1;
        if ( v10 )
          v16 = v12;
        v17 = 6 - v16;
        if ( v10 && v17 > 1 && 2 * v17 > 2 )
          memset_0(&v8[v16 + 1], 0, 2 * v17 - 2);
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
