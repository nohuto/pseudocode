/*
 * XREFs of ?get_Description@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800530B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::get_Description(
        SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_GetStartedHyperlinkDescription",
           a2,
           a3);
}
