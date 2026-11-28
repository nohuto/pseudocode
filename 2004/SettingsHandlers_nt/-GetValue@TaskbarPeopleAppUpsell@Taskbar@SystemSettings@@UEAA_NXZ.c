/*
 * XREFs of ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180181310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801841EC (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180184250 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::GetValue(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v1; // rcx
  char v2; // bl
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(this) )
  {
    v7 = 0;
    v8 = 0;
    if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v1) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_180396740 + 40LL))(qword_180396740, &v7);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
          (const char *)(unsigned int)v3);
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_180396740 + 56LL))(qword_180396740, &v8);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x108,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
          (const char *)(unsigned int)v4);
    }
    if ( v7 && v8 )
      return 1;
  }
  return v2;
}
