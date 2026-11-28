/*
 * XREFs of ?SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x1801570A8
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DDF0 (-SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180156710 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(const unsigned __int16 **this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 28) )
  {
    result = _SetBoolValueInSubKey(this[1], L"ShowSymbolViewActionButton", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 28) = a2;
  }
  return result;
}
