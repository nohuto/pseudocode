/*
 * XREFs of ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1801B9370
 * Callers:
 *     ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1801B9300 (-GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInstClassFactory::GetKeyForNotifications(CInstClassFactory *this, HKEY *a2)
{
  int v4; // ebx
  HKEY *v5; // rsi
  LSTATUS v6; // eax
  signed int v7; // edi
  LSTATUS v8; // eax
  HKEY v9; // rcx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  HKEY *phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-70h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  v5 = (HKEY *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
    goto LABEL_19;
  SHStringFromGUIDW((char *)this + 40, v16, 39LL);
  v4 = StringCchPrintfW(SubKey, 255LL, L"Software\\Classes\\CLSID\\%ls\\Instance", v16);
  if ( v4 < 0 )
    goto LABEL_19;
  v15 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v15,
    0LL);
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x10u, &v15);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x10u, &hKey);
  v4 = v8;
  if ( v8 > 0 )
    v4 = (unsigned __int16)v8 | 0x80070000;
  if ( v7 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v5,
      0LL);
    phkResult = v5;
    if ( v4 < 0 )
      v9 = v15;
    else
      v9 = (HKEY)*((_QWORD *)this + 4);
LABEL_13:
    v10 = RegOpenKeyExW(v9, 0LL, 0, 0x10u, phkResult);
    v4 = v10;
    if ( v10 > 0 )
      v4 = (unsigned __int16)v10 | 0x80070000;
    goto LABEL_15;
  }
  if ( v4 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v5,
      0LL);
    phkResult = v5;
    v9 = hKey;
    goto LABEL_13;
  }
LABEL_15:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v15 )
    RegCloseKey(v15);
LABEL_19:
  if ( *v5 )
  {
    v11 = RegOpenKeyExW(*v5, 0LL, 0, 0x10u, a2);
    v4 = v11;
    if ( v11 > 0 )
      return (unsigned __int16)v11 | 0x80070000;
  }
  return (unsigned int)v4;
}
