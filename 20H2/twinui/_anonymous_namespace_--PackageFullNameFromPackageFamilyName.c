/*
 * XREFs of _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18033FE6C
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18033ECD8 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180042740 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::PackageFullNameFromPackageFamilyName(const WCHAR *a1, _QWORD *a2)
{
  unsigned __int32 PackagesByPackageFamily; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  UINT32 count[2]; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  __int64 v12; // [rsp+58h] [rbp-B0h]
  __int64 v13; // [rsp+60h] [rbp-A8h]
  WCHAR buffer[128]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v13 = -2LL;
  packageFullNames = 0LL;
  count[1] = 128;
  count[0] = 1;
  PackagesByPackageFamily = GetPackagesByPackageFamily(a1, count, &packageFullNames, &count[1], buffer);
  if ( PackagesByPackageFamily )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x62,
             (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
             (const char *)PackagesByPackageFamily);
  if ( count[0] != 1 )
    return count[0] != 0 ? -2147221165 : -2144927148;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v10,
         (__int64)packageFullNames,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    *a2 = v7;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v6;
}
