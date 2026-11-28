/*
 * XREFs of ?SetIntelligentPunctuationAdjustmentEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180157B7C
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA70 (-SetValue@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAA.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetIntelligentPunctuationAdjustmentEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 155) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Pinyin Intelligent Punctuation Adjustment",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 155) = a2;
  }
  return result;
}
