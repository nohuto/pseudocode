/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801BC5D0
 * Callers:
 *     ??$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@Z @ 0x1801B83F0 (--$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BC7F4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x1803E89D4 (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801BC714 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rsi
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  _WORD *v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  SIZE_T v13; // rdx
  HLOCAL v14; // rax

  v3 = -1LL;
  v4 = -1LL;
  v5 = -2147024362;
  if ( a2 + 1 >= a2 )
    v4 = a2 + 1;
  v7 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(
        a1,
        a2,
        a3,
        2147942934LL);
      if ( *(_QWORD *)a1 )
        v8 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v8 = 0LL;
      *(_QWORD *)(a1 + 16) = v8;
    }
    if ( !v8 )
    {
      if ( !is_mul_ok(v4, 2uLL) )
        return v5;
      v7 = 0;
      v9 = LocalAlloc(0, 2 * v4);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 16) = v4;
        *(_QWORD *)a1 = v9;
        *v9 = 0;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
    if ( v4 > v8 )
    {
      v10 = 2 * v8;
      if ( is_mul_ok(v8, 2uLL) )
      {
        v7 = 0;
      }
      else
      {
        v10 = v3;
        v7 = v5;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v11 = v10 - v8;
        v12 = v8 + 2048;
        if ( v11 <= 0x800 )
          v12 = v10;
        if ( v4 <= v12 )
          v4 = v12;
        v13 = 2 * v4;
        if ( *(_QWORD *)a1 )
          v14 = LocalReAlloc(*(HLOCAL *)a1, v13, 2u);
        else
          v14 = LocalAlloc(0, v13);
        if ( v14 )
        {
          *(_QWORD *)(a1 + 16) = v4;
          *(_QWORD *)a1 = v14;
          return v7;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v7;
}
