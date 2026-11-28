/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180430AB8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1804398AC (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180430910 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804309EC (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180430C1C (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullName(
        const wchar_t *pszPackageFullName,
        UINT32 flags,
        unsigned int *pcPackages,
        PACKAGE_INFO **ppPackageInfo)
{
  const char *v8; // r9
  HRESULT LastError; // eax
  bool v10; // di
  HRESULT v11; // ebx
  HANDLE CurrentProcess; // rax
  HRESULT PackageInfoFromCurrentProcess; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullNameFromProcessToken; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  BOOL isAppContainer; // [rsp+90h] [rbp+40h] BYREF
  unsigned int ReturnLength; // [rsp+98h] [rbp+48h] BYREF

  *ppPackageInfo = 0LL;
  *pcPackages = 0;
  isAppContainer = 0;
  ReturnLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &isAppContainer, 4u, &ReturnLength) )
  {
    v10 = isAppContainer;
    v11 = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x1EAu,
                  "internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v8);
    v10 = isAppContainer;
    v11 = LastError;
  }
  if ( v11 >= 0 )
  {
    memset(&spszPackageFullNameFromProcessToken, 0, sizeof(spszPackageFullNameFromProcessToken));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullNameFromProcessToken);
    spszPackageFullNameFromProcessToken._cchStringData = -1LL;
    spszPackageFullNameFromProcessToken._cchStringDataCapacity = -1LL;
    CurrentProcess = GetCurrentProcess();
    if ( (int)CallerIdentity::GetPackageFullNameFromProcess(
                CurrentProcess,
                &spszPackageFullNameFromProcessToken._pszStringData) >= 0
      && v10
      && CompareStringOrdinal(pszPackageFullName, -1, spszPackageFullNameFromProcessToken._pszStringData, -1, 1) == 2 )
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(flags, pcPackages, ppPackageInfo);
    }
    else
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                        pszPackageFullName,
                                        flags,
                                        pcPackages,
                                        ppPackageInfo);
    }
    v11 = PackageInfoFromCurrentProcess;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullNameFromProcessToken);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x42u,
      "onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
      v11);
  }
  return (unsigned int)v11;
}
