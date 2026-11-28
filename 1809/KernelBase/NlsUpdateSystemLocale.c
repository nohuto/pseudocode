/*
 * XREFs of NlsUpdateSystemLocale @ 0x1800C5600
 * Callers:
 *     <none>
 * Callees:
 *     GetLocaleInfoEx @ 0x180039860 (GetLocaleInfoEx.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x180063030 (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 */

__int64 __fastcall NlsUpdateSystemLocale(PCWSTR LocaleName, int a2)
{
  unsigned int v2; // ebx
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-28h]
  wchar_t v9[4]; // [rsp+50h] [rbp+8h] BYREF
  __int64 LCData; // [rsp+58h] [rbp+10h] BYREF
  DWORD lcid; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  LODWORD(LCData) = 0;
  *(_DWORD *)v9 = 0;
  if ( !LocaleName )
    return 87LL;
  if ( a2 != 1 && a2 != 8 )
    return 1004LL;
  GetLocaleInfoEx(LocaleName, 0x20001004u, (LPWSTR)&LCData, 2);
  GetLocaleInfoEx(LocaleName, 0x2000000Bu, v9, 2);
  if ( a2 != 8 )
  {
    v6 = LCData;
    if ( (_DWORD)LCData )
    {
      v7 = *(_DWORD *)v9;
      goto LABEL_9;
    }
    wil_details_FeaturePropertyCache_ReportUsageToService(
      (__int64)&Feature_UTF8Allowed__private_propertyCache,
      7979277LL,
      (__int64)&Feature_UTF8Allowed_logged_traits,
      1u,
      v8);
  }
  v6 = 65001;
  wcscpy((wchar_t *)&LCData, L"\xEF\xB7\xA9");
  v7 = 65001;
  wcscpy(v9, L"\xEF\xB7\xA9");
LABEL_9:
  if ( v6 == gAnsiCodePage && v7 == gOemCodePage )
  {
    if ( RtlLocaleNameToLcid(LocaleName, &lcid, 0) < 0 )
      return RtlNtStatusToDosError(0);
    if ( (lcid & 0x3FF) != 0 )
    {
      if ( NtSetDefaultLocale(0, lcid) >= 0 )
      {
        SetupSystemLocaleHashNode(1);
        return v2;
      }
      return RtlNtStatusToDosError(0);
    }
  }
  return 87LL;
}
