/*
 * XREFs of ??R_lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_@@QBEJXZ @ 0x699A59A6
 * Callers:
 *     ?GetBanner@StorageProviderBanners@@UAGJPBG0PAPAG@Z @ 0x69D064F0 (-GetBanner@StorageProviderBanners@@UAGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x69B5A24A (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 */

void *__thiscall _lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_::operator()(int ***this)
{
  int **v2; // eax
  void *v3; // eax
  const WCHAR *v4; // edx
  void *v5; // esi
  void *v6; // eax
  int **v7; // eax
  int unused; // ecx
  int *v9; // eax
  uintptr_t v11; // [esp-Ch] [ebp-44h]
  unsigned int v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  _DWORD v15[3]; // [esp+10h] [ebp-28h] BYREF
  HKEY__ hKey; // [esp+1Ch] [ebp-1Ch] BYREF
  int v17; // [esp+20h] [ebp-18h]
  int v18; // [esp+24h] [ebp-14h]
  int v19; // [esp+34h] [ebp-4h]

  v2 = *this;
  memset(v15, 0, sizeof(v15));
  **v2 = 0;
  v19 = 0;
  v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)v15,
                 (int)L"%s\\%s\\%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
                 *this[1],
                 *this[2]);
  v5 = v3;
  if ( (int)v3 >= 0 )
  {
    hKey.unused = 0;
    v17 = 0;
    v18 = 0;
    LOBYTE(v19) = 2;
    HIDWORD(v11) = v15[0];
    LODWORD(v11) = -2147483647;
    v6 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                   v11,
                   &hKey,
                   v4,
                   L"contentId");
    v5 = v6;
    if ( (int)v6 >= 0 )
    {
      v7 = *this;
      v5 = 0;
      unused = hKey.unused;
      hKey.unused = 0;
      v18 = 0;
      v9 = *v7;
      v17 = 0;
      *v9 = unused;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
        v6,
        v12,
        v13,
        v14);
    }
    LOBYTE(v19) = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hKey);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      v3,
      v12,
      v13,
      v14);
  }
  v19 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  return v5;
}
