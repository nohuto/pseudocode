/*
 * XREFs of ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x698DBD4B
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBGPAD@Z @ 0x69A1EBC0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBGPA.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A85B6B (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 * Callees:
 *     ??R_lambda_584895c7b50c3b660a32f9ae360c06a9_@@QBEJPBGPADPAGI@Z @ 0x698DBDB6 (--R_lambda_584895c7b50c3b660a32f9ae360c06a9_@@QBEJPBGPADPAGI@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_584895c7b50c3b660a32f9ae360c06a9_>(
        int *this,
        uintptr_t StackCookie,
        int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // edx
  unsigned __int16 *v6; // ecx
  int v7; // esi
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-8h]
  unsigned int i; // [esp+8h] [ebp-4h] BYREF

  v3 = 32;
  for ( i = 32; ; v3 = i )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v3);
    if ( v7 < 0 )
      break;
    v8 = _lambda_584895c7b50c3b660a32f9ae360c06a9_::operator()(StackCookie, v6, v5, *this, this[2]);
    v7 = v8;
    if ( v8 != -2147024774 )
    {
      if ( v8 >= 0 )
      {
        this[1] = -1;
        return v7;
      }
      break;
    }
    v7 = SizeTAdd((unsigned int)&i, v10, v11);
    if ( v7 < 0 )
      break;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  return v7;
}
