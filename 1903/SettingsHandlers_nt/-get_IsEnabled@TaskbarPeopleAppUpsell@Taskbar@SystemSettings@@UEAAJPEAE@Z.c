/*
 * XREFs of ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180072470
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ @ 0x180072188 (-IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B4744 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B4890 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 *a2)
{
  PeopleBarPolicy *v3; // rcx
  unsigned __int8 IsPeopleEnabled; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx

  IsPeopleEnabled = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && !PeopleBarPolicy::IsPeopleBarDisabled(v3) )
  {
    IsPeopleEnabled = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v5);
  }
  *a2 = IsPeopleEnabled;
  return 0LL;
}
