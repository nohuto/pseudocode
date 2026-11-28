/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 166LL);
}
