/*
 * XREFs of sub_1804C7C8C @ 0x1804C7C8C
 * Callers:
 *     sub_1804C9BC8 @ 0x1804C9BC8 (sub_1804C9BC8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022A85C @ 0x18022A85C (sub_18022A85C.c)
 */

__int64 __fastcall sub_1804C7C8C(LPCWSTR lpSubKey, LPCWSTR a2, HKEY *a3, __int64 a4)
{
  int v8; // r14d
  unsigned int v9; // ebx
  HKEY v10; // rcx
  const wchar_t *v11; // r8
  HKEY v13; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-20h] BYREF
  DWORD v16; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
  {
    if ( !a2 || RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) )
    {
      v10 = hKey;
    }
    else
    {
      RegCloseKey(hKey);
      v10 = phkResult;
      v8 = 1;
      hKey = phkResult;
    }
    if ( !RegOpenKeyExW(v10, L"ShellNew", 0, 0x20019u, &v13) )
    {
      if ( sub_18022A85C(v13, L"FileName", &v16) && v16 - 1 <= 1
        || sub_18022A85C(v13, L"Command", &v16) && v16 - 1 <= 1
        || sub_18022A85C(v13, L"Data", 0LL)
        || sub_18022A85C(v13, L"NullFile", 0LL)
        || sub_18022A85C(v13, L"Directory", 0LL) )
      {
        v9 = 1;
        *a3 = v13;
      }
      else
      {
        RegCloseKey(v13);
      }
    }
    RegCloseKey(hKey);
    if ( v9 && a4 )
    {
      v11 = L"%s\\%s\\ShellNew";
      if ( !v8 )
        v11 = L"%s\\ShellNew";
      sub_180056860((char *)(a4 + 668), 260LL, (const char *)v11, lpSubKey, a2);
    }
  }
  return v9;
}
