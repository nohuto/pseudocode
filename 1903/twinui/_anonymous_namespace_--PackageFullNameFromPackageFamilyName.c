/*
 * XREFs of _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18036DDEC
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18036CC54 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall anonymous_namespace_::PackageFullNameFromPackageFamilyName(
        const wchar_t *packageFamilyName,
        wchar_t **packageFullName)
{
  unsigned int PackagesByPackageFamily; // eax
  HRESULT v5; // eax
  HRESULT v6; // ebx
  wchar_t *cchStringData; // rax
  wchar_t *localPackageFullName; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFullNameOut; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  wchar_t packageFullNameBuffer[128]; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+180h] [rbp+78h]

  *(_QWORD *)packageFullNameBuffer = -2LL;
  packageFullNameOut._pszStringData = 0LL;
  localPackageFullName = (wchar_t *)0x8000000001LL;
  PackagesByPackageFamily = GetPackagesByPackageFamily(
                              packageFamilyName,
                              (UINT32 *)&localPackageFullName,
                              &packageFullNameOut._pszStringData,
                              (UINT32 *)&localPackageFullName + 1,
                              &packageFullNameBuffer[4]);
  if ( PackagesByPackageFamily )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x63u,
             "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
             (const char *)PackagesByPackageFamily);
  if ( (_DWORD)localPackageFullName != 1 )
    return (_DWORD)localPackageFullName != 0 ? -2147221165 : -2144927148;
  packageFullNameOut._cchStringData = 0LL;
  packageFullNameOut._cchStringDataCapacity = 0LL;
  v10 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFullNameOut._cchStringData,
         packageFullNameOut._pszStringData,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    cchStringData = (wchar_t *)packageFullNameOut._cchStringData;
    packageFullNameOut._cchStringData = 0LL;
    v10 = 0LL;
    packageFullNameOut._cchStringDataCapacity = 0LL;
    *packageFullName = cchStringData;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x6Au, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFullNameOut._cchStringData);
  return v6;
}
