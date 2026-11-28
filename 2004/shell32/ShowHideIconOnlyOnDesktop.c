/*
 * XREFs of ShowHideIconOnlyOnDesktop @ 0x1804D92D8
 * Callers:
 *     SHELL32_ShowHideIconOnlyOnDesktop @ 0x1802A9700 (SHELL32_ShowHideIconOnlyOnDesktop.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

int __fastcall ShowHideIconOnlyOnDesktop(GUID *a1)
{
  __int64 v1; // rax
  int result; // eax
  wchar_t **v3; // rbx
  int pvData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszValue[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszSubKey[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *(_QWORD *)&CLSID_ControlPanelCategory.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&CLSID_ControlPanelCategory.Data1 == *(_QWORD *)&a1->Data1 )
    v1 = *(_QWORD *)CLSID_ControlPanelCategory.Data4 - *(_QWORD *)a1->Data4;
  if ( !v1 )
    a1 = &CLSID_ControlPanelRecent;
  result = SHStringFromGUIDW(a1, pszValue, 39LL);
  if ( result >= 0 )
  {
    v3 = off_1805DA470;
    do
    {
      if ( (__int64)v3 >= (__int64)&qword_1805DA480 )
        break;
      result = StringCchPrintfW(
                 pszSubKey,
                 260LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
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
