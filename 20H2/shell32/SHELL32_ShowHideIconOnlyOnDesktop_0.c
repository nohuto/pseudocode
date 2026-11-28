/*
 * XREFs of SHELL32_ShowHideIconOnlyOnDesktop_0 @ 0x1804D9CB8
 * Callers:
 *     SHELL32_ShowHideIconOnlyOnDesktop @ 0x1802AA130 (SHELL32_ShowHideIconOnlyOnDesktop.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall SHELL32_ShowHideIconOnlyOnDesktop_0(__int64 *a1)
{
  __int64 v1; // rax
  int result; // eax
  wchar_t **v3; // rbx
  int pvData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszValue[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszSubKey[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0x44D7A00A26EE0668LL - *a1;
  if ( *a1 == 0x44D7A00A26EE0668LL )
    v1 = 0x8386C964B0BE7193uLL - a1[1];
  if ( !v1 )
    a1 = &qword_18064F520;
  result = api_ms_win_shlwapi_ie_l1_1_0_24(a1, pszValue, 39LL);
  if ( result >= 0 )
  {
    v3 = off_1805DA328;
    do
    {
      if ( (__int64)v3 >= (__int64)&qword_1805DA338 )
        break;
      result = sub_180056860(
                 (char *)pszSubKey,
                 260LL,
                 (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
                 *v3);
      if ( result >= 0 )
      {
        pvData[0] = 1;
        result = SHSetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 4u, pvData, 4u);
        if ( result > 0 )
          result = (unsigned __int16)result | 0x80070000;
      }
      ++v3;
    }
    while ( result >= 0 );
  }
  return result;
}
