/*
 * XREFs of ?GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180094CB0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801D0DEC (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility::GetValue(
        SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAppsVisibleInTabletMode") == 0;
}
