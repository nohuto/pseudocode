/*
 * XREFs of ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B55C0
 * Callers:
 *     ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1800726A0 (-GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180072B30 (-get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3BF0 (-GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3C20 (-GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3F70 (-GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@ShoulderTap@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5000 (-get_IsEnabled@ShoulderTap@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5050 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180072E3C (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v5 = HIDWORD(this);
  v4 = 0;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(this) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_18036BEB0 + 24LL))(qword_18036BEB0, &v4);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        244LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v1);
  }
  return v4 != 0;
}
