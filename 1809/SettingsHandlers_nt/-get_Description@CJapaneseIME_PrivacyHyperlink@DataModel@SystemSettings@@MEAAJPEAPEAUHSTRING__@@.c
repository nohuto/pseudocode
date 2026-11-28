/*
 * XREFs of ?get_Description@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::get_Description(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_PrivacyHyperlinkDescription",
           a2,
           a3);
}
