/*
 * XREFs of CheckDstDisabledSetting @ 0x1801F0C3C
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18013AE50 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18013B6F4 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x1801F0F30 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     GetCurrentTimeZoneId @ 0x1801F0FE4 (GetCurrentTimeZoneId.c)
 *     GetDWordRegValue @ 0x1801F124C (GetDWordRegValue.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int v1; // esi
  int v2; // edi
  HKEY v4; // rax
  bool v5; // zf
  HKEY v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rax
  int CurrentTimeZoneId; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  HKEY v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[128]; // [rsp+F0h] [rbp-10h] BYREF

  v1 = 0;
  v2 = 0;
  *a1 = 0;
  v4 = hKey;
  if ( !hKey )
  {
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation",
           0,
           0x20019u,
           &hKey) == 0;
    v4 = hKey;
    if ( !v5 )
      v2 = -2147220989;
  }
  v6 = v13[0];
  if ( v2 >= 0 )
    v6 = v4;
  v7 = 0;
  if ( v2 < 0 )
    v7 = v2;
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( (unsigned int)GetDWordRegValue(v6, L"DynamicDaylightTimeDisabled", v13) )
    {
      if ( !LODWORD(v13[0]) )
        return v7;
      v1 = 2;
    }
    if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
    {
      v8 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear;
      if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear )
        v8 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour;
      if ( !v8 )
      {
        memset_0(pszDest, 0, sizeof(pszDest));
        CurrentTimeZoneId = GetCurrentTimeZoneId(pszDest, 0x80uLL);
        v7 = CurrentTimeZoneId;
        if ( CurrentTimeZoneId >= 0 )
        {
          if ( CurrentTimeZoneId == 262660 )
          {
            v10 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear;
            if ( !*(_QWORD *)&TimeZoneInformation.StandardDate.wYear )
              v10 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour;
            if ( !v10 )
              return v7;
LABEL_26:
            *a1 = 1;
            return v7;
          }
          if ( v1 == 2 )
          {
            v11 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear;
            if ( !*(_QWORD *)&TimeZoneInformation.StandardDate.wYear )
              v11 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour;
            if ( !v11 )
              goto LABEL_26;
          }
        }
      }
    }
  }
  return v7;
}
