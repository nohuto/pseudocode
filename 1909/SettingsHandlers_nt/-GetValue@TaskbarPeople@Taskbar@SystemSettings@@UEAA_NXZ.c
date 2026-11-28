/*
 * XREFs of ?GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::Taskbar::TaskbarPeople::GetValue(SystemSettings::Taskbar::TaskbarPeople *this)
{
  return SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(this);
}
