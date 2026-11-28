/*
 * XREFs of ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1803DAE8C
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803DAFE4 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18022FD90 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 35) )
    return 2147943568LL;
  while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * v8),
            a2,
            -1) != 2 )
  {
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 35) )
      return 2147943568LL;
  }
  v10 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v8);
  if ( a3 )
  {
    v11 = (_QWORD *)(v10 + 48);
    if ( *v11 && *(_WORD *)*v11 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v11, a4);
      if ( v12 < 0 )
      {
        v13 = 1743LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
      return 0LL;
    }
    return 2147943568LL;
  }
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          (_QWORD *)(v10 + 24),
          a4);
  if ( v12 < 0 )
  {
    v13 = 1747LL;
    goto LABEL_10;
  }
  return 0LL;
}
