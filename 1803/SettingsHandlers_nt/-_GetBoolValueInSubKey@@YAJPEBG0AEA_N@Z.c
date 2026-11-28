/*
 * XREFs of ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18015A52C
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18015AF40 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18015C128 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x18015C2C8 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18015A4CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 */

__int64 __fastcall _GetBoolValueInSubKey(LPCWSTR lpSubKey, const WCHAR *a2, bool *a3)
{
  LSTATUS v5; // eax
  int BoolValueInHKEY; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20019u, &hKey);
  BoolValueInHKEY = v5;
  if ( v5 > 0 )
    BoolValueInHKEY = (unsigned __int16)v5 | 0x80070000;
  if ( BoolValueInHKEY >= 0 )
  {
    BoolValueInHKEY = _GetBoolValueInHKEY(hKey, a2, a3);
    RegCloseKey(hKey);
  }
  return (unsigned int)BoolValueInHKEY;
}
