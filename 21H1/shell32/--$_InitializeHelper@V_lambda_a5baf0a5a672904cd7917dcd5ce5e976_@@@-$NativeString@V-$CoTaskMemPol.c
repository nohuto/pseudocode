/*
 * XREFs of ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x69A263E6
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x69A26906 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69AACE99 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??R_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@QBEJPBGPADPAGI@Z @ 0x69A26524 (--R_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@QBEJPBGPADPAGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_a5baf0a5a672904cd7917dcd5ce5e976_>(
        int this,
        uintptr_t StackCookie,
        int a3)
{
  unsigned int v3; // eax
  int v5; // edx
  const void *v6; // ecx
  int v7; // esi
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-8h]
  unsigned int i; // [esp+8h] [ebp-4h] BYREF

  v3 = 32;
  for ( i = 32; ; v3 = i )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(this, v3);
    if ( v7 < 0 )
      break;
    v8 = _lambda_a5baf0a5a672904cd7917dcd5ce5e976_::operator()(
           StackCookie,
           v6,
           v5,
           *(LPWSTR *)this,
           *(_DWORD *)(this + 8));
    v7 = v8;
    if ( v8 != -2147024774 )
    {
      if ( v8 >= 0 )
      {
        *(_DWORD *)(this + 4) = -1;
        return v7;
      }
      break;
    }
    v7 = SizeTAdd(32, *(_DWORD *)(this + 8), (int *)&i, v10, v11);
    if ( v7 < 0 )
      break;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  return v7;
}
