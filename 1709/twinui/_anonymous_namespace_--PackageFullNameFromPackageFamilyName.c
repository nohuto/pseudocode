/*
 * XREFs of _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18039E6C8
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18039D80C (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall anonymous_namespace_::PackageFullNameFromPackageFamilyName(
        const wchar_t *packageFamilyName,
        wchar_t **packageFullName)
{
  unsigned int PackagesByPackageFamily; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  wchar_t *cchStringData; // rax
  wchar_t *localPackageFullName; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFullNameOut; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-B0h]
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
             0x53u,
             "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
             (const char *)PackagesByPackageFamily);
  if ( (_DWORD)localPackageFullName == 1 )
  {
    packageFullNameOut._cchStringData = 0LL;
    packageFullNameOut._cchStringDataCapacity = 0LL;
    v11 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFullNameOut._cchStringData,
           packageFullNameOut._pszStringData,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      cchStringData = (wchar_t *)packageFullNameOut._cchStringData;
      packageFullNameOut._cchStringData = 0LL;
      v11 = 0LL;
      packageFullNameOut._cchStringDataCapacity = 0LL;
      *packageFullName = cchStringData;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Au, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFullNameOut._cchStringData);
    return v7;
  }
  else
  {
    v5 = (_DWORD)localPackageFullName != 0 ? 0xFFDCFEFF : 0;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x57u,
      "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v5 - 2144927148);
    return v5 - 2144927148;
  }
}
