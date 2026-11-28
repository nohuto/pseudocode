/*
 * XREFs of ?SetValue@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::SetValue(
        CCHSWubiIMEData **this,
        bool a2)
{
  return CCHSWubiIMEData::SetWubiCodingForPinyinCandEnabled(this[30], a2);
}
