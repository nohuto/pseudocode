/*
 * XREFs of ?GetValue@ShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180093A20
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801CF4DC (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement::GetValue(
        SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"FileExplorerInTouchImprovement") == 1;
}
