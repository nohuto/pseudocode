/*
 * XREFs of ?SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180158AD4
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DAD0 (-SetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 76) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Enable Auto Correction", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 76) = a2;
  }
  return result;
}
