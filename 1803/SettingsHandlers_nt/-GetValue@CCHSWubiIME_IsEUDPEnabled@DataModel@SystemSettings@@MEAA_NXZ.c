/*
 * XREFs of ?GetValue@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800136C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 92LL);
}
