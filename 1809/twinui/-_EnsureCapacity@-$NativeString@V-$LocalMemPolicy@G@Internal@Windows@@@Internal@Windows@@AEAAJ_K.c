/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801BA3F8
 * Callers:
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ad5658365b7ffb5cf2e9507293f328a3___ @ 0x1801B635C (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short___--_Initialize.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BA5EC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x180401518 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_180401518.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        HLOCAL *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // rsi
  unsigned int v4; // r9d
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  SIZE_T v12; // rdx
  HLOCAL v13; // rax

  v2 = -1LL;
  v3 = -1LL;
  v4 = -2147024362;
  if ( a2 + 1 >= a2 )
    v3 = a2 + 1;
  v6 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    v7 = (unsigned __int64)a1[2];
    if ( v7 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
        v7 = (unsigned __int64)a1[1] + 1;
      else
        v7 = 0LL;
      a1[2] = (HLOCAL)v7;
    }
    if ( !v7 )
    {
      if ( !is_mul_ok(v3, 2uLL) )
        return v4;
      v6 = 0;
      v8 = LocalAlloc(0, 2 * v3);
      if ( v8 )
      {
        a1[2] = (HLOCAL)v3;
        *a1 = v8;
        *v8 = 0;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    if ( v3 > v7 )
    {
      v9 = 2 * v7;
      if ( is_mul_ok(v7, 2uLL) )
      {
        v6 = 0;
      }
      else
      {
        v9 = v2;
        v6 = v4;
      }
      if ( (v6 & 0x80000000) == 0 )
      {
        v10 = v9 - v7;
        v11 = v7 + 2048;
        if ( v10 <= 0x800 )
          v11 = v9;
        if ( v3 <= v11 )
          v3 = v11;
        v12 = 2 * v3;
        if ( *a1 )
          v13 = LocalReAlloc(*a1, v12, 2u);
        else
          v13 = LocalAlloc(0, v12);
        if ( v13 )
        {
          a1[2] = (HLOCAL)v3;
          *a1 = v13;
          return v6;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}
