/*
 * XREFs of ?SetHalfWidthInputModeByDefaultEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180166F64
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C220 (-SetValue@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetHalfWidthInputModeByDefaultEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 89) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"HalfWidthInputModeByDefault",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 89) = a2;
  }
  return result;
}
