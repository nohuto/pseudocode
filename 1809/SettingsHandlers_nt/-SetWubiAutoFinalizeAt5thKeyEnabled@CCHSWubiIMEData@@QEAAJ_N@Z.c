/*
 * XREFs of ?SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180168874
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C6F0 (-SetValue@CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180166150 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetWubiAutoFinalizeAt5thKeyEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 91) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"WubiAutoFinalizeAt5thKeyEnable",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 91) = a2;
  }
  return result;
}
