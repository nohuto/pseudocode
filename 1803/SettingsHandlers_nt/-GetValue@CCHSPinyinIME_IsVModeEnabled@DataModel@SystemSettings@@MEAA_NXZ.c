/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 160LL);
}
