/*
 * XREFs of ?GetValue@ShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180095030
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801D0DEC (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement::GetValue(
        SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SearchBoxVisibleInTouchImprovement") == 0;
}
