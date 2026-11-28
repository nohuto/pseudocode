/*
 * XREFs of ?SetHotAndPopularWordSearchEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180157A10
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetHotAndPopularWordSearchEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 154) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Hot And Popular Word Search",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 154) = a2;
  }
  return result;
}
