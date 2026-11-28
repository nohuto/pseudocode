/*
 * XREFs of ?GetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800136D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 72LL);
}
