/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800831BC
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800418F0 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18005B470 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180161300 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18020E6A0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x180394FE0 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803950F0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180083434 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800852F8 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x180085D78 (TryToResetToRecommendedApp.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180094E28 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  unsigned int v3; // eax
  unsigned __int16 *v5; // r8
  int v6; // ebx
  const WCHAR **v7; // r12
  unsigned int v8; // esi
  const WCHAR *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned __int16 **v12; // rdi
  int AppIdFromProgId; // eax
  bool v14; // al
  LPCWCH *v15; // rsi
  unsigned int v16; // edi
  HKEY v18; // rax
  HKEY v19; // r15
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = 0;
  v5 = (unsigned __int16 *)a1;
  do
  {
    ++v3;
    *v5 = 0;
    v5 += 39;
  }
  while ( v3 < 2 );
  if ( a2 )
    *a2 = 0LL;
  v6 = 0;
  v7 = (const WCHAR **)&c_rgszBrowserExts;
  v8 = 0;
  do
  {
    if ( v8 >= 2 )
      break;
    v9 = *v7;
    v20 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v18) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v19 = v18;
      if ( v18 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        v6 = QuerySourceCreateFromKey(v19, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v20);
        RegCloseKey(v19);
      }
      else
      {
        v6 = -2147024894;
      }
    }
    else
    {
      v6 = StringCchPrintfW(v25, 260LL, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s", v9);
      if ( v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        v6 = QuerySourceCreateFromKey(-2147483647LL, v25, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v20);
      }
    }
    if ( v6 < 0 )
      goto LABEL_33;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v6 = QueryUserAssocAndVerifyHash(v10, v20, v9, &v21);
    if ( v6 >= 0 )
      v6 = StringCchCopyW((char *)(*a1)[v8], 39LL, (char *)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    if ( v6 < 0 )
    {
LABEL_33:
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)TryToResetToRecommendedApp(v9) >= 0 )
        v6 = StringCchCopyW((char *)(*a1)[v8], 39LL, (char *)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    ++v8;
    ++v7;
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
  {
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)&v21,
      0x18uLL,
      2uLL,
      (void *(*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    v11 = 0;
    v12 = &v21;
    do
    {
      if ( v11 >= 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      v12[1] = (unsigned __int16 *)-1LL;
      v12[2] = (unsigned __int16 *)-1LL;
      AppIdFromProgId = _GetAppIdFromProgId((*a1)[v11++], v12);
      v12 += 3;
      v6 = AppIdFromProgId;
    }
    while ( AppIdFromProgId >= 0 );
    if ( v6 >= 0 )
    {
      v14 = 1;
      v15 = (LPCWCH *)&v24;
      v16 = 1;
      do
      {
        if ( v16 >= 2 )
          break;
        v14 = CompareStringOrdinal(*(v15 - 3), -1, *v15, -1, 1) == 2;
        ++v16;
        v15 += 3;
      }
      while ( v14 );
      if ( v14 )
      {
        if ( a2 )
        {
          *a2 = v21;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
        }
      }
      else
      {
        v6 = -2147024894;
      }
    }
    `vector destructor iterator'(
      &v21,
      0x18uLL,
      2uLL,
      (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  }
  return (unsigned int)v6;
}
