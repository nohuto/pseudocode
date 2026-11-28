/*
 * XREFs of ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180169EAC
 * Callers:
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180169F18 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18016B6A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x18016BE30 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x18016C098 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetBoolValueInHKEY(HKEY a1, const WCHAR *a2, bool *a3)
{
  int result; // eax
  bool v5; // sf
  DWORD v6[6]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0;
  v6[0] = 4;
  result = RegGetValueW(a1, 0LL, a2, 0x10u, 0LL, &v7, v6);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    *a3 = v7 != 0;
  return result;
}
