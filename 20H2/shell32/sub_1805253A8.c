/*
 * XREFs of sub_1805253A8 @ 0x1805253A8
 * Callers:
 *     sub_180525AC8 @ 0x180525AC8 (sub_180525AC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _o__wcsnicmp @ 0x1801129D0 (_o__wcsnicmp.c)
 */

__int64 sub_1805253A8()
{
  LSTATUS v0; // ebx
  unsigned int v1; // ebx
  wchar_t **v2; // rdi
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-18h] BYREF

  if ( !word_1806DBE10 )
  {
    cbData = 6;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Active Setup\\Installed Components\\{89820200-ECBD-11CF-8B85-00AA005B4383}",
            0,
            1u,
            &hKey) )
    {
      v0 = RegQueryValueExW(hKey, L"Locale", 0LL, 0LL, Data, &cbData);
      RegCloseKey(hKey);
      if ( !v0 )
      {
        v1 = 0;
        v2 = &off_1805DAFA0;
        while ( (unsigned int)o__wcsnicmp() )
        {
          ++v1;
          v2 += 2;
          if ( v1 >= 0x1C )
            return (unsigned __int16)word_1806DBE10;
        }
        word_1806DBE10 = *((_WORD *)&off_1805DAFA0 + 8 * (int)v1 + 4);
      }
    }
  }
  return (unsigned __int16)word_1806DBE10;
}
