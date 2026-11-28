/*
 * XREFs of ?_SetQWORDValueInSubKey@@YAJPEBG0_K@Z @ 0x18016D504
 * Callers:
 *     ?_SetDomainTypeFlag@CCHSPinyinIMEData@@AEAAJ_K_N@Z @ 0x18016D45C (-_SetDomainTypeFlag@CCHSPinyinIMEData@@AEAAJ_K_N@Z.c)
 * Callees:
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18016983C (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall _SetQWORDValueInSubKey(const unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  int v3; // ebx
  LSTATUS v4; // eax
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF
  __int64 Data; // [rsp+50h] [rbp+18h] BYREF

  Data = a3;
  hKey = (HKEY)a2;
  v3 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  if ( v3 >= 0 )
  {
    v4 = RegSetValueExW(hKey, L"DomainType", 0, 0xBu, (const BYTE *)&Data, 8u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
