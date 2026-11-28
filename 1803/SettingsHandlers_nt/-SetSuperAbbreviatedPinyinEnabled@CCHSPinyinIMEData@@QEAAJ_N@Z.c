/*
 * XREFs of ?SetSuperAbbreviatedPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180158DBC
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DB00 (-SetValue@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetSuperAbbreviatedPinyinEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 77) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"EnableSuperAbbreviatedPinyin",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 77) = a2;
  }
  return result;
}
