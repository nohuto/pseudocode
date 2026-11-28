/*
 * XREFs of ?SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18016725C
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C690 (-SetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180166150 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetInvalidCodeWarningEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 84) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Wubi Beep Enable", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 84) = a2;
  }
  return result;
}
