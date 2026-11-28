/*
 * XREFs of ?_SetStringValueInSubKey@@YAJPEBG00@Z @ 0x18016D58C
 * Callers:
 *     ?SetCandidateWindowFontSize@CCHTIMEDataBase@@QEAAJW4CHTIME_CandidateWindowFontSize@@@Z @ 0x1800546D0 (-SetCandidateWindowFontSize@CCHTIMEDataBase@@QEAAJW4CHTIME_CandidateWindowFontSize@@@Z.c)
 *     ?SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@PEBG@Z @ 0x180166A00 (-SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeTy.c)
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x18016D304 (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 * Callees:
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18016983C (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall _SetStringValueInSubKey(const WCHAR *a1, const WCHAR *a2, const BYTE *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  LSTATUS v7; // eax
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v5 = _CreateSubKey(a1, &hKey);
  if ( v5 >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&a3[2 * v6] );
    v7 = RegSetValueExW(hKey, a2, 0, 1u, a3, 2 * v6);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
