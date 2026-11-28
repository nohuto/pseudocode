/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle *this)
{
  return CCHSPinyinIMEData::SetPinyinStyle(*((_QWORD *)this + 37));
}
