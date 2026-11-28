/*
 * XREFs of ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled::SetValue(
        CCHSWubiIMEData **this,
        bool a2)
{
  return CCHSWubiIMEData::SetWubiAutoFinalizeAt5thKeyEnabled(this[30], a2);
}
