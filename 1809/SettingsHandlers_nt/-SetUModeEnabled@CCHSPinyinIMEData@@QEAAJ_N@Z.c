/*
 * XREFs of ?SetUModeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168748
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C3A0 (-SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetUModeEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 167) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableUMode", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 167) = a2;
  }
  return result;
}
