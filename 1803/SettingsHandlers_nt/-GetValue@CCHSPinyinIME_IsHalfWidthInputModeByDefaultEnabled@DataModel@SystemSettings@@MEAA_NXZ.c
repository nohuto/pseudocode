/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 79LL);
}
