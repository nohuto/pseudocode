/*
 * XREFs of SHELL32_887 @ 0x18028C900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800562F0 @ 0x1800562F0 (sub_1800562F0.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_887(IID *ObjectCLSID, GUID *rguid, IUnknown *a3, DWORD a4, int a5, IID *riid, LPVOID *a7)
{
  __int64 v11; // r8
  HKEY hKey; // [rsp+40h] [rbp-1E8h] BYREF
  OLECHAR v14[40]; // [rsp+50h] [rbp-1D8h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-188h] BYREF
  WCHAR SubKey[120]; // [rsp+F0h] [rbp-138h] BYREF

  *a7 = 0LL;
  StringFromGUID2(ObjectCLSID, sz, 39);
  StringFromGUID2(rguid, v14, 39);
  sub_180056860((char *)SubKey, 117LL, (const char *)L"CLSID\\%s\\Implemented Categories\\%s", sz, v14);
  if ( (int)sub_1800562F0(HKEY_CLASSES_ROOT, SubKey, v11, &hKey) < 0 )
    return 2147746065LL;
  RegCloseKey(hKey);
  return sub_180059254(ObjectCLSID, a3, a4, 1, a5 | 2u, riid, a7);
}
