/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x14001F540
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x14001F3D0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006CB98 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006CC40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006CC10 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rsi
  LPVOID v6; // rax
  __int64 result; // rax
  _WORD *v8; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return 2147942934LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount();
    if ( *(_QWORD *)a1 )
      v4 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v4 = 0LL;
    *(_QWORD *)(a1 + 16) = v4;
  }
  if ( !v4 )
  {
    if ( !is_mul_ok(v2, 2uLL) )
      return 2147942934LL;
    v8 = CoTaskMemAlloc(2 * v2);
    if ( !v8 )
      return 2147942414LL;
    *(_QWORD *)(a1 + 16) = v2;
    *(_QWORD *)a1 = v8;
    *v8 = 0;
    return 0LL;
  }
  if ( v2 <= v4 )
    return 0LL;
  v5 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return 2147942934LL;
  if ( v4 > 0x800 )
    v5 = v4 + 2048;
  if ( v2 > v5 )
    v5 = v2;
  v6 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v5);
  if ( !v6 )
    return 2147942414LL;
  *(_QWORD *)a1 = v6;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = v5;
  return result;
}
