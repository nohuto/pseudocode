/*
 * XREFs of ?GetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x18005DA24 (-ShouldPowershellReplaceCmd@@YA_NXZ.c)
 */

bool __fastcall SystemSettings::Taskbar::WinXCommandPrompt::GetValue(SystemSettings::Taskbar::WinXCommandPrompt *this)
{
  ShouldPowershellReplaceCmd();
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            (LPCSTR)L"DontUsePowerShellOnWinX");
}
