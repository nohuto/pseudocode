/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::SetValue(
        CCHSWubiIMEData **this,
        bool a2)
{
  return CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this[30], a2);
}
