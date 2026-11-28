/*
 * XREFs of ?SetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::SetValue(
        CCHSWubiIMEData **this,
        bool a2)
{
  return CCHSWubiIMEData::SetInvalidCodeWarningEnabled(this[30], a2);
}
