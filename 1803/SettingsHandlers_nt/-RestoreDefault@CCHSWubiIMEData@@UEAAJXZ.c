/*
 * XREFs of ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180156BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180156710 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18015760C (-SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetEnterKey@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x1801576D8 (-SetEnterKey@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z.c)
 *     ?SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x180157724 (-SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z.c)
 *     ?SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180157BC0 (-SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180158844 (-SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180158B14 (-SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180158B54 (-SetRemainingCodeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180158C68 (-SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180158FEC (-SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18015902C (-SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18015906C (-SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x1801590AC (-SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CCHSWubiIMEData::RestoreDefault(CCHSWubiIMEData *this)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)CCHSIMEDataBase::RestoreDefault(this) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetPinyinMixEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this, 0) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetRemainingCodeEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetInvalidCodeWarningEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetEUDPEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( (int)CCHSWubiIMEData::SetEnterKey(this, 0LL) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiCodingForPinyinCandEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetRemainingCodeForMixEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeForMixEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeAt5thKeyEnabled(this, 0) < 0 )
    v2 = -2147467259;
  if ( (int)CCHSWubiIMEData::SetEnterKeyForMix(this, 0LL) < 0 )
    return (unsigned int)-2147467259;
  return v2;
}
