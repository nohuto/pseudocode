/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800C3284
 * Callers:
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@@Z @ 0x1800753E0 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800C36D0 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  BIND_OPTS pBindOptions; // [rsp+20h] [rbp-318h] BYREF
  int v8; // [rsp+34h] [rbp-304h]
  HWND v9; // [rsp+48h] [rbp-2F0h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2E8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-278h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW((wchar_t *)pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    memset_0(&pBindOptions, 0, 0x30uLL);
    pBindOptions.cbStruct = 48;
    v9 = a1;
    v8 = 4;
    return CoGetObject(pszName, &pBindOptions, &GUID_fe3ccccc_f5b9_4b61_86b8_697908ad690f, a4);
  }
  return result;
}
