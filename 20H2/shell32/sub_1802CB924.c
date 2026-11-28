/*
 * XREFs of sub_1802CB924 @ 0x1802CB924
 * Callers:
 *     sub_1802CB440 @ 0x1802CB440 (sub_1802CB440.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180279934 @ 0x180279934 (sub_180279934.c)
 */

_BOOL8 __fastcall sub_1802CB924(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_180279934(a2, 0x80058000, &pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
      v2 = StrCmpICW(ExtensionW, L".library-ms") == 0;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
