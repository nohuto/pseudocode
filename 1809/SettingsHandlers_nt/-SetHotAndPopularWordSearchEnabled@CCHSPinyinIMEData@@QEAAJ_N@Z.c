/*
 * XREFs of ?SetHotAndPopularWordSearchEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180167090
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetHotAndPopularWordSearchEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 162) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Hot And Popular Word Search",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 162) = a2;
  }
  return result;
}
