/*
 * XREFs of ?GetValue@ShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180094EF0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801D2D0C (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement::GetValue(
        SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"FileExplorerInTouchImprovement") == 1;
}
