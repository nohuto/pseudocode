/*
 * XREFs of common_GetAcceptLanguages @ 0x18006F72C
 * Callers:
 *     GetAcceptLanguagesW @ 0x18006F720 (GetAcceptLanguagesW.c)
 *     GetAcceptLanguagesA @ 0x1800C65E0 (GetAcceptLanguagesA.c)
 * Callees:
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x180030A50 (RegOpenKeyExInternalA.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180033DF0 (OpenGlobalizationUserSettingsKey.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     GetUserDefaultLocaleName @ 0x18003D720 (GetUserDefaultLocaleName.c)
 *     RegDeleteValueA @ 0x18007F6A0 (RegDeleteValueA.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall common_GetAcceptLanguages(LPWSTR lpLocaleName, int *a2)
{
  int v4; // r14d
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  int LastError; // ebx
  LSTATUS ValueW; // eax
  int UserDefaultLocaleName; // eax
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-10h] BYREF

  Handle = 0LL;
  v4 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( lpLocaleName && *a2 )
    *lpLocaleName = 0;
  v5 = OpenGlobalizationUserSettingsKey(0x20019u, 0LL, &Handle);
  v6 = (__int64)Handle;
  if ( v5 )
    v6 = -2147483647LL;
  Handle = (HANDLE)v6;
  LastError = RegOpenKeyExInternalA(
                (HKEY)v6,
                "Software\\Microsoft\\Internet Explorer\\International",
                0,
                1u,
                &hkey,
                0LL);
  if ( !LastError )
  {
    pcbData = 2 * *a2;
    ValueW = RegGetValueW(hkey, 0LL, L"AcceptLanguage", 2u, 0LL, lpLocaleName, &pcbData);
    LastError = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 1630 )
      {
        RegDeleteValueA(hkey, "AcceptLanguage");
        LastError = 3;
      }
    }
    else
    {
      *a2 = (pcbData >> 1) - 1;
      if ( lpLocaleName && !*lpLocaleName )
        v4 = 1;
    }
    RegCloseKey(hkey);
  }
  if ( (unsigned int)(LastError - 2) <= 1 )
  {
    if ( lpLocaleName )
    {
      UserDefaultLocaleName = GetUserDefaultLocaleName(lpLocaleName, *a2);
      if ( UserDefaultLocaleName )
      {
        LastError = 0;
        *a2 = UserDefaultLocaleName - 1;
      }
      else
      {
        *a2 = 0;
        LastError = GetLastError();
      }
    }
    else
    {
      *a2 = 85;
    }
  }
  if ( Handle != (HANDLE)-2147483647LL )
    NtClose(Handle);
  if ( v4 )
    return 1LL;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)LastError;
}
