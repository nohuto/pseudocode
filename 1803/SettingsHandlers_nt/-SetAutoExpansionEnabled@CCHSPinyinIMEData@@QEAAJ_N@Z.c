/*
 * XREFs of ?SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156D08
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA00 (-SetValue@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetAutoExpansionEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 78) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Expand Double Pinyin", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 78) = a2;
  }
  return result;
}
