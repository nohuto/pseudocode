/*
 * XREFs of ?get_Description@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180151150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::get_Description(
        SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
           a2,
           a3);
}
