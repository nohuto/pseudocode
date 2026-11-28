/*
 * XREFs of _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18034CDC4
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x18034BD14 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800250E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::PackageFullNameFromPackageFamilyName(const WCHAR *a1, _QWORD *a2)
{
  unsigned __int32 PackagesByPackageFamily; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  UINT32 count[2]; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  WCHAR buffer[128]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v14 = -2LL;
  packageFullNames = 0LL;
  count[1] = 128;
  count[0] = 1;
  PackagesByPackageFamily = GetPackagesByPackageFamily(a1, count, &packageFullNames, &count[1], buffer);
  if ( PackagesByPackageFamily )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x53,
             (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
             (const char *)PackagesByPackageFamily);
  if ( count[0] == 1 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v11,
           (const unsigned __int16 *)packageFullNames,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a2 = v8;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    return v7;
  }
  else
  {
    v5 = count[0] != 0 ? 0xFFDCFEFF : 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(v5 - 2144927148));
    return v5 - 2144927148;
  }
}
