/*
 * XREFs of ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802B9258
 * Callers:
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1802B9304 (-_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV-$NativeString@.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::_AppendDisplayName(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID *v5; // rcx
  int v6; // r8d
  char *v7; // rdx
  __int64 v8; // rax
  signed __int64 v9; // r10
  __int64 v10; // rcx
  __int16 v11; // r9
  char *v12; // rcx

  if ( !*a3 || !*(_WORD *)*a3 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         v5,
         a3[1] + 1LL);
  if ( v6 >= 0 )
  {
    v7 = (char *)(*a3 + 2LL * a3[1]);
    v8 = 2LL;
    v9 = (char *)L"\n" - v7;
    do
    {
      v10 = v8 - 1;
      if ( v8 == 1 )
        break;
      v11 = *(_WORD *)&v7[v9];
      if ( !v11 )
        break;
      *(_WORD *)v7 = v11;
      --v8;
      v7 += 2;
    }
    while ( v10 );
    v12 = v7 - 2;
    if ( v8 )
      v12 = v7;
    *(_WORD *)v12 = 0;
    ++a3[1];
  }
  if ( v6 < 0 )
    return (unsigned int)v6;
  else
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3, a2);
}
