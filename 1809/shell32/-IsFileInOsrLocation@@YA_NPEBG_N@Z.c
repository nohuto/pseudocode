/*
 * XREFs of ?IsFileInOsrLocation@@YA_NPEBG_N@Z @ 0x18055A7A8
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?AddBackslash@@YAJPEAG_K@Z @ 0x180559EF8 (-AddBackslash@@YAJPEAG_K@Z.c)
 *     ?Subsumes@@YA_NPEBG0@Z @ 0x18055AF0C (-Subsumes@@YA_NPEBG0@Z.c)
 */

char __fastcall IsFileInOsrLocation(wchar_t *a1, char a2)
{
  const WCHAR *v4; // rdx
  char v5; // bl
  int v6; // edi
  DWORD i; // edx
  bool v8; // bl
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v14[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Data[2088]; // [rsp+260h] [rbp+160h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  phkResult = 0LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v4 = L"Software\\Policies\\Microsoft\\Office\\16.0\\Common\\Security\\ProtectedView\\Locations";
  if ( !a2 )
    v4 = L"Software\\Microsoft\\Office\\16.0\\Common\\Security\\ProtectedView\\Locations";
  if ( RegOpenKeyW(HKEY_CURRENT_USER, v4, &phkResult) )
  {
    v5 = 0;
  }
  else
  {
    v6 = 1;
    for ( i = 0; ; i = v6++ )
    {
      cbData = 2084;
      if ( RegEnumKeyW(phkResult, i, SubKey, 0x104u) )
      {
        v5 = 0;
        goto LABEL_22;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      if ( !RegOpenKeyExW(phkResult, SubKey, 0, 0x20019u, &hKey)
        && !RegQueryValueExW(hKey, L"Path", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        v8 = !RegQueryValueExW(hKey, L"AllowSubfolders", 0LL, &Type, v14, &cbData) && *(_DWORD *)v14 == 1;
        if ( (int)AddBackslash(Data, 0x824uLL) >= 0 && Subsumes(Data, a1) && (v8 || Subsumes(a1, Data)) )
          break;
      }
    }
    v5 = 1;
LABEL_22:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return v5;
}
