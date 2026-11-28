/*
 * XREFs of common_GetAcceptLanguages @ 0x180042BAC
 * Callers:
 *     GetAcceptLanguagesW @ 0x180042CE0 (GetAcceptLanguagesW.c)
 *     GetAcceptLanguagesA @ 0x1800A8DC0 (GetAcceptLanguagesA.c)
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     GetUserDefaultLocaleName @ 0x180040900 (GetUserDefaultLocaleName.c)
 *     RegDeleteValueA @ 0x180055C30 (RegDeleteValueA.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall common_GetAcceptLanguages(LPWSTR lpLocaleName, int *a2)
{
  int v4; // ebp
  int LastError; // ebx
  LSTATUS ValueW; // eax
  int UserDefaultLocaleName; // eax
  HKEY hkey; // [rsp+40h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( lpLocaleName && *a2 )
    *lpLocaleName = 0;
  LastError = RegOpenKeyExInternalA(
                HKEY_CURRENT_USER,
                "Software\\Microsoft\\Internet Explorer\\International",
                0,
                1u,
                (__int64)&hkey,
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
  if ( v4 )
    return 1LL;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)LastError;
}
