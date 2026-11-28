/*
 * XREFs of ?get_Description@CCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180052FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::get_Description(
        SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSIME_IMETypeSwitchGroupHeader_PreviousIMEDescription",
           a2,
           a3);
}
