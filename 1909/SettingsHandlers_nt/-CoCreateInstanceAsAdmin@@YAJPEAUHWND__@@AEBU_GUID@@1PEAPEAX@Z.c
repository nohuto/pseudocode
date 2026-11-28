/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800EAD70
 * Callers:
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x180092964 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800EB1C4 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-318h] BYREF
  int v8; // [rsp+34h] [rbp-304h]
  __int128 v9; // [rsp+38h] [rbp-300h]
  HWND v10; // [rsp+48h] [rbp-2F0h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2E8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-278h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW((wchar_t *)pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v10 = a1;
    v8 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v9 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, &GUID_fe3ccccc_f5b9_4b61_86b8_697908ad690f, a4);
  }
  return result;
}
