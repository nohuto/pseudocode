/*
 * XREFs of ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002A4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        bool *a2)
{
  return SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(a2);
}
