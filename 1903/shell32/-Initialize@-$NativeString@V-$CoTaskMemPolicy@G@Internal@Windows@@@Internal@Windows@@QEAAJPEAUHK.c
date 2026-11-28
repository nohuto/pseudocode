/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180322824
 * Callers:
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180322950 (-Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     _lambda_f1fe56403a4c9bf3ceb1eeec0c349510_::operator() @ 0x18054EDA0 (_lambda_f1fe56403a4c9bf3ceb1eeec0c349510_--operator().c)
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1805543F8 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x180323544 (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        __int64 a4)
{
  LSTATUS v6; // eax
  signed int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           a1,
           hKey,
           a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
