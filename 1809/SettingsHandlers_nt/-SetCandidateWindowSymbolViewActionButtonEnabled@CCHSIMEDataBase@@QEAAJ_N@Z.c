/*
 * XREFs of ?SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180166660
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C380 (-SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180165C70 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(const unsigned __int16 **this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 36) )
  {
    result = _SetBoolValueInSubKey(this[2], L"ShowSymbolViewActionButton", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 36) = a2;
  }
  return result;
}
