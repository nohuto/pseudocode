/*
 * XREFs of ?SetNumPadInputEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180158158
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA80 (-SetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetNumPadInputEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 156) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Enable NumPad Input", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 156) = a2;
  }
  return result;
}
