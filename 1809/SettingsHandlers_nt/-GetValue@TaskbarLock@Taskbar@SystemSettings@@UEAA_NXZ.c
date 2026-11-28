/*
 * XREFs of ?GetValue@TaskbarLock@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DF010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarLock::GetValue(SystemSettings::Taskbar::TaskbarLock *this)
{
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"TaskbarSizeMove");
}
