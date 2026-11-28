/*
 * XREFs of sub_1804C9BC8 @ 0x1804C9BC8
 * Callers:
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C4040 @ 0x1804C4040 (sub_1804C4040.c)
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C7C8C @ 0x1804C7C8C (sub_1804C7C8C.c)
 *     sub_1804CA7B4 @ 0x1804CA7B4 (sub_1804CA7B4.c)
 */

__int64 __fastcall sub_1804C9BC8(LPCWSTR lpSubKey, HKEY *a2, __int64 a3)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v12[40]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_1804CA7B4(lpSubKey) )
  {
    hKey = 0LL;
    if ( !sub_1800B0A1C(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) )
    {
      if ( pszAssoc[0] )
      {
        sub_180056860((char *)SubKey, 64LL, (const char *)L"%s\\CLSID", pszAssoc);
        if ( sub_1800B0A1C(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v12, 0x27u)
          || (sub_180056860((char *)SubKey, 64LL, (const char *)L"CLSID\\%s", v12),
              (v4 = sub_1804C7C8C(SubKey, 0LL, &hKey, a3)) == 0) )
        {
          v4 = sub_1804C7C8C(lpSubKey, pszAssoc, &hKey, a3);
          if ( !v4 )
            goto LABEL_14;
        }
        pcchOut = 64;
        if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
        {
          v4 = 0;
        }
        else if ( a3 )
        {
          sub_180055790((_WORD *)(a3 + 20), 64LL, (__int64)SubKey);
        }
        if ( v4 && a2 )
        {
          *a2 = hKey;
        }
        else
        {
LABEL_14:
          if ( hKey )
            RegCloseKey(hKey);
        }
      }
    }
  }
  return v4;
}
