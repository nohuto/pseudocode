/*
 * XREFs of common_GetAcceptLanguages @ 0x18000282C
 * Callers:
 *     GetAcceptLanguagesW @ 0x180002820 (GetAcceptLanguagesW.c)
 *     GetAcceptLanguagesA @ 0x1800BFEC0 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     GetUserDefaultLocaleName @ 0x180020130 (GetUserDefaultLocaleName.c)
 *     RegOpenKeyExInternalA @ 0x180026430 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x1800825F0 (RegDeleteValueA.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall common_GetAcceptLanguages(LPWSTR lpLocaleName, int *a2)
{
  int v4; // ebp
  signed int LastError; // ebx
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
