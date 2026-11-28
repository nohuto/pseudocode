/*
 * XREFs of ?GetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800136E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 74LL);
}
