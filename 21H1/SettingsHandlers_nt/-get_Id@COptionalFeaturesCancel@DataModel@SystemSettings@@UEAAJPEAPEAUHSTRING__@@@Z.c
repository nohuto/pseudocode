/*
 * XREFs of ?get_Id@COptionalFeaturesCancel@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016F5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::get_Id(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Optional_Features_Cancel", 0x27u, a2);
}
