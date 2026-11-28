/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180411E68
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180410988 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180412640 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        void **a1)
{
  __int64 v2; // rcx
  char *i; // rdi
  char *v4; // rbp
  unsigned __int64 v5; // rsi

  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
  for ( i = *(char **)(v2 + 8); i; --i )
  {
    if ( !wcschr(asc_1804B64B0, *((_WORD *)*a1 + (_QWORD)i - 1)) )
      break;
  }
  v4 = (char *)a1[1];
  v5 = 0LL;
  if ( i != v4 )
  {
    *((_WORD *)*a1 + (_QWORD)i) = 0;
    a1[1] = i;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
  if ( a1[1] )
  {
    do
    {
      if ( !wcschr(asc_1804B64B0, *((_WORD *)*a1 + v5)) )
        break;
      ++v5;
    }
    while ( v5 < (unsigned __int64)a1[1] );
    if ( v5 )
    {
      memmove_0(*a1, (char *)*a1 + 2 * v5, 2 * (__int64)((__int64)a1[1] - v5) + 2);
      a1[1] = (char *)a1[1] - v5;
      return 1;
    }
  }
  return i != v4;
}
