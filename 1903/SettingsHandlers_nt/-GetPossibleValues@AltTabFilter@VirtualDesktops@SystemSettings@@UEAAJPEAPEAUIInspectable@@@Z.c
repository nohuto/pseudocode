/*
 * XREFs of ?GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B6910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::VirtualDesktops::AltTabFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::AltTabFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           this,
           L"SystemSettings_VirtualDesktops_AltTabFilter_Off",
           L"SystemSettings_VirtualDesktops_AltTabFilter_On",
           a2);
}
