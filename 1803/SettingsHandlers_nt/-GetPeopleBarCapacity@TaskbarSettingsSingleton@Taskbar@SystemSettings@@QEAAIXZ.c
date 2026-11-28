/*
 * XREFs of ?GetPeopleBarCapacity@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAIXZ @ 0x18005DEA8
 * Callers:
 *     ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18005D6B0 (-GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x18005DD5C (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::GetPeopleBarCapacity(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  int v1; // ebx
  __int64 v2; // rdx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  v1 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(this);
  if ( v1 < 0 )
  {
    v2 = 252LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v1,
      v4);
    return (unsigned int)v1;
  }
  v1 = (*(__int64 (__fastcall **)(__int64, SystemSettings::Taskbar::TaskbarSettingsSingleton **))(*(_QWORD *)qword_180469180
                                                                                                + 64LL))(
         qword_180469180,
         &v6);
  if ( v1 < 0 )
  {
    v2 = 253LL;
    goto LABEL_3;
  }
  return (unsigned int)v6;
}
