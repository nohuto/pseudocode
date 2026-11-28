/*
 * XREFs of ?get_IsApplicable@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002C3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        bool *a2)
{
  return SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(a2);
}
