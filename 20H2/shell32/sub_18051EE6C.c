/*
 * XREFs of sub_18051EE6C @ 0x18051EE6C
 * Callers:
 *     sub_18042165C @ 0x18042165C (sub_18042165C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_18051EE6C(const GUID *a1, void *a2)
{
  signed int result; // eax
  DWORD pcbData[4]; // [rsp+40h] [rbp-D8h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-C8h] BYREF
  WCHAR pszSubKey[48]; // [rsp+A0h] [rbp-78h] BYREF

  if ( !StringFromGUID2(a1, sz, 39) )
    return -2147467259;
  result = sub_180056860((char *)pszSubKey, 46LL, (const char *)L"CLSID\\%s", sz);
  if ( result >= 0 )
  {
    pcbData[0] = 520;
    result = SHRegGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 2, 0LL, a2, pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
