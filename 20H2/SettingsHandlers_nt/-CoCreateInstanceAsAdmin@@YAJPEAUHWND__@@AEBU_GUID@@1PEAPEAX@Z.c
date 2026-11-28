/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007DA98
 * Callers:
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x18007DCC8 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x1801EF70C (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-2A8h] BYREF
  int v8; // [rsp+34h] [rbp-294h]
  __int128 v9; // [rsp+38h] [rbp-290h]
  HWND v10; // [rsp+48h] [rbp-280h]
  WCHAR pszName[304]; // [rsp+50h] [rbp-278h] BYREF

  result = StringCchPrintfW((wchar_t *)pszName, 300LL, L"Elevation:Administrator!new:%s", a3);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v10 = a1;
    v8 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v9 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, &GUID_fe3ccccc_f5b9_4b61_86b8_697908ad690f, (void **)a2);
  }
  return result;
}
