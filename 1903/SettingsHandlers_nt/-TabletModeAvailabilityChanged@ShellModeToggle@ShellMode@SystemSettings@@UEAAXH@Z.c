/*
 * XREFs of ?TabletModeAvailabilityChanged@ShellModeToggle@ShellMode@SystemSettings@@UEAAXH@Z @ 0x1800FB4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::ShellMode::ShellModeToggle::TabletModeAvailabilityChanged(
        SystemSettings::ShellMode::ShellModeToggle *this,
        int a2,
        unsigned int a3)
{
  *((_DWORD *)this + 4) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::ShellMode::ShellModeToggle *)((char *)this - 240),
    (const WCHAR *)&stru_180283F88,
    a3);
}
