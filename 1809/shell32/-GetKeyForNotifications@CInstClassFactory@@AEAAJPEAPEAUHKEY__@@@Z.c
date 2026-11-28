/*
 * XREFs of ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180117940
 * Callers:
 *     ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180198690 (-GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18007F774 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHRegDuplicateKey @ 0x180199044 (SHRegDuplicateKey.c)
 */

__int64 __fastcall CInstClassFactory::GetKeyForNotifications(CInstClassFactory *this, HKEY *a2)
{
  _QWORD *v2; // rsi
  int v5; // ebx
  HKEY *phkResult; // rax
  LSTATUS v7; // eax
  signed int v8; // edi
  HKEY *v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rcx
  HKEY v12; // rbx
  __int64 v13; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v16; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-70h] BYREF

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 64);
  v5 = -2147418113;
  if ( *((_QWORD *)this + 8) )
    goto LABEL_18;
  SHStringFromGUIDW((char *)this + 40, v17, 39LL);
  v5 = StringCchPrintfW(SubKey, 255LL, L"Software\\Classes\\CLSID\\%ls\\Instance", v17);
  if ( v5 < 0 )
    goto LABEL_18;
  v16 = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v16);
  v7 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x10u, phkResult);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  hKey = 0LL;
  v9 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x10u, v9);
  v5 = v10;
  if ( v10 > 0 )
    v5 = (unsigned __int16)v10 | 0x80070000;
  if ( v8 >= 0 )
  {
    v11 = (__int64)v2;
    if ( v5 < 0 )
      v12 = v16;
    else
      v12 = (HKEY)*((_QWORD *)this + 4);
    goto LABEL_13;
  }
  if ( v5 >= 0 )
  {
    v12 = hKey;
    v11 = (__int64)v2;
LABEL_13:
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(v11);
    v5 = SHRegDuplicateKey(v12, 16LL, v13);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v16 )
    RegCloseKey(v16);
LABEL_18:
  if ( *v2 )
    return (unsigned int)SHRegDuplicateKey(*v2, 16LL, a2);
  return (unsigned int)v5;
}
