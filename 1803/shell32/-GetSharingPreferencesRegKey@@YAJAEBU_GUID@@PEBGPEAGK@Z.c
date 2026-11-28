/*
 * XREFs of ?GetSharingPreferencesRegKey@@YAJAEBU_GUID@@PEBGPEAGK@Z @ 0x1804B27D4
 * Callers:
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x1804B2724 (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall GetSharingPreferencesRegKey(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  OLECHAR sz[40]; // [rsp+30h] [rbp-78h] BYREF

  *a3 = 0;
  v5 = -2147467259;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    if ( a2 )
      return (unsigned int)StringCchPrintfW(
                             a3,
                             260LL,
                             L"%s\\%s\\%s",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
                             sz,
                             a2);
    else
      return (unsigned int)StringCchPrintfW(
                             a3,
                             260LL,
                             L"%s\\%s",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
                             sz);
  }
  return v5;
}
