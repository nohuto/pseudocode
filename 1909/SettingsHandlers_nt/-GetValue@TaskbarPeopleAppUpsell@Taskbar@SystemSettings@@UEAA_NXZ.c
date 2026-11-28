/*
 * XREFs of ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1800726A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleAppUpsellEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180072FFC (-IsPeopleAppUpsellEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B55C0 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::GetValue(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(this) )
    return SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleAppUpsellEnabled(v1);
  return v2;
}
