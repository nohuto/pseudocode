/*
 * XREFs of ?get_Id@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::get_Id(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_HandwritingCHStoCHTConversion", 0x35u, a2);
}
