/*
 * XREFs of ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1800DC624
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1800DC510 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18004B038 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800DDF90 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 35) )
    return 2147943568LL;
  while ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                          *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v8),
                          a2,
                          -1LL) != 2 )
  {
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 35) )
      return 2147943568LL;
  }
  v9 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v8);
  if ( !a3 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
            (__int64 *)(v9 + 24),
            a4);
    if ( v10 >= 0 )
      return 0LL;
    v13 = 1747LL;
    goto LABEL_14;
  }
  v12 = (__int64 *)(v9 + 48);
  if ( !*v12 || !*(_WORD *)*v12 )
    return 2147943568LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v12, a4);
  if ( v10 >= 0 )
    return 0LL;
  v13 = 1743LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
