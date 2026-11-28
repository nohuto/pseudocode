/*
 * XREFs of ?GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CExtensionListSetting::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::DataModel::CExtensionListSetting::GetRuntimeClassName(
           (SystemSettings::DataModel::CExtensionListSetting *)(a1 - 32),
           a2);
}
