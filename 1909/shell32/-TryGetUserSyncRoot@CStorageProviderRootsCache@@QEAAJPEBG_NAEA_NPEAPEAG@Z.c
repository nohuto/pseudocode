/*
 * XREFs of ?TryGetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NAEA_NPEAPEAG@Z @ 0x1803DDE30
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803D9954 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180234CD4 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025BA2C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::TryGetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        char a3,
        bool *a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  v9 = 0LL;
  *a5 = 0LL;
  if ( *((_QWORD *)this + 35) )
  {
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
              *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * v9),
              a2,
              -1) != 2 )
    {
      if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 35) )
        return 0LL;
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v9);
    if ( a3 )
    {
      v11 = (_QWORD *)(v10 + 48);
      if ( !*v11 || !*(_WORD *)*v11 )
        return 2147943568LL;
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v11, a5);
      if ( v12 < 0 )
      {
        v13 = 1743LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
    }
    else
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (_QWORD *)(v10 + 24),
              a5);
      if ( v12 < 0 )
      {
        v13 = 1747LL;
        goto LABEL_10;
      }
    }
    *a4 = 1;
  }
  return 0LL;
}
