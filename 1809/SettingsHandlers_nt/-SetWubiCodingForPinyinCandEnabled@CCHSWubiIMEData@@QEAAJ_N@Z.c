/*
 * XREFs of ?SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180168940
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C730 (-SetValue@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180166150 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetWubiCodingForPinyinCandEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 90) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"WubiCodingForPinyinCandEnabled",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 90) = a2;
  }
  return result;
}
