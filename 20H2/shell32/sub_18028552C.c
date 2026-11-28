/*
 * XREFs of sub_18028552C @ 0x18028552C
 * Callers:
 *     sub_180015358 @ 0x180015358 (sub_180015358.c)
 *     SHELL32_779 @ 0x18021A7A0 (SHELL32_779.c)
 *     sub_180287244 @ 0x180287244 (sub_180287244.c)
 * Callees:
 *     sub_180017AF8 @ 0x180017AF8 (sub_180017AF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028552C(const WCHAR *a1, char a2, HKEY *a3)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-240h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v5 = -2147024809;
  if ( !a3 || (a2 & 4) == 0 )
  {
    sub_180017AF8(a1, SubKey);
    v6 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
    {
      if ( (a2 & 2) != 0 )
      {
        if ( !SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) )
        {
LABEL_10:
          v5 = -2147024891;
LABEL_11:
          RegCloseKey(hkey);
          return v5;
        }
        v5 = 0;
      }
      if ( (a2 & 1) != 0 )
      {
        if ( AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, hkey, 0LL, 0LL, &pcchOut) < 0 )
          goto LABEL_10;
        v5 = 0;
      }
      if ( a3 )
      {
        *a3 = hkey;
        return v5;
      }
      goto LABEL_11;
    }
    if ( (a2 & 4) != 0 )
      return 0;
  }
  return v5;
}
