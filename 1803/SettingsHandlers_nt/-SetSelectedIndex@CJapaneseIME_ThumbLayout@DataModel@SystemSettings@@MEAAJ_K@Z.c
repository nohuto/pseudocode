/*
 * XREFs of ?SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::SetSelectedIndex(
        SystemSettings::DataModel::CJapaneseIME_ThumbLayout *this)
{
  return CJapaneseIMEData::SetThumbLayout(*((_QWORD *)this + 37));
}
