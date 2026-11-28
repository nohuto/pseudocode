/*
 * XREFs of ?get_Description@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800530D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::get_Description(
        SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_CHTBopomofoIME_HelpHyperlinkDescription",
           a2,
           a3);
}
