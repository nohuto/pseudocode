/*
 * XREFs of ?SetPeopleNameEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801587BC
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DAB0 (-SetValue@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetPeopleNameEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 157) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnablePeopleName", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 157) = a2;
  }
  return result;
}
