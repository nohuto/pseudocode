/*
 * XREFs of ?GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetRuntimeClassName(
           (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)(a1 - 16),
           a2);
}
