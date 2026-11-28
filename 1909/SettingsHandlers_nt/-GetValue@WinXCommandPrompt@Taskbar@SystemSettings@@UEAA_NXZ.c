/*
 * XREFs of ?GetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3F90
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x180072A88 (-ShouldPowershellReplaceCmd@@YA_NXZ.c)
 */

bool __fastcall SystemSettings::Taskbar::WinXCommandPrompt::GetValue(SystemSettings::Taskbar::WinXCommandPrompt *this)
{
  ShouldPowershellReplaceCmd();
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            (LPCSTR)L"DontUsePowerShellOnWinX");
}
