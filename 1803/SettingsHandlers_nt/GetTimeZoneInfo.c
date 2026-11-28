/*
 * XREFs of GetTimeZoneInfo @ 0x18021C514
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x18010B140 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     SetSystemTimeZone @ 0x18021C854 (SetSystemTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ExtractTimeZoneId @ 0x18021B810 (ExtractTimeZoneId.c)
 *     GetTimeZoneInfoDetails @ 0x18021BE00 (GetTimeZoneInfoDetails.c)
 *     GetTimeZoneKey @ 0x18021BEAC (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x18021BEDC (GetTimeZonesRoot.c)
 *     StringCchLengthW @ 0x18021CACC (StringCchLengthW.c)
 */

__int64 __fastcall GetTimeZoneInfo(STRSAFE_LPCWSTR pszSrc, size_t a2, size_t *a3)
{
  int TimeZoneId; // ebx
  int v6; // r8d
  int v7; // eax
  HKEY v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+28h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[128]; // [rsp+40h] [rbp-C0h] BYREF

  TimeZoneId = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
    if ( StringCchLengthW(pszSrc, a2, a3) >= 0 )
    {
      memset_0(pszDest, 0, sizeof(pszDest));
      TimeZoneId = ExtractTimeZoneId(pszSrc, pszDest, v6, 0LL);
      if ( TimeZoneId >= 0 )
      {
        TimeZoneId = GetTimeZonesRoot(&v9);
        if ( TimeZoneId >= 0 )
        {
          TimeZoneId = GetTimeZoneKey(v9, (const WCHAR *)pszDest, &hKey);
          if ( TimeZoneId >= 0 )
          {
            TimeZoneId = GetTimeZoneInfoDetails(hKey, &v9);
            if ( TimeZoneId >= 0 )
            {
              v7 = v10;
              *(_QWORD *)a2 = v9;
              *(_DWORD *)(a2 + 8) = v7;
            }
            RegCloseKey(hKey);
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
