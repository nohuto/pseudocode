/*
 * XREFs of sub_18031E800 @ 0x18031E800
 * Callers:
 *     sub_18031DD20 @ 0x18031DD20 (sub_18031DD20.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18031E800(__int64 a1, HKEY a2, const WCHAR *a3)
{
  int v6; // eax
  const wchar_t *v7; // rdx
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = StrCmpICW(a3, L"|");
  v7 = L"Windows.separator";
  if ( v6 )
    v7 = a3;
  v8 = sub_180056860((char *)SubKey, 260LL, (const char *)L"%ws\\%ws", L"Shell", v7);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    v9 = RegOpenKeyExW(a2, SubKey, 0, 9u, &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v8 = sub_1800AA85C(hKey, 0LL, L"VerbList", 0x10000020u, (LPVOID *)(a1 + 88));
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v8;
}
