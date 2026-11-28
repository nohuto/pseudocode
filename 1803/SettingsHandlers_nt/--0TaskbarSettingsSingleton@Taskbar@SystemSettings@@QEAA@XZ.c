/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180012AC8
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180002B20 (SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18005DC10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@2.c)
 *     ??0SmartCookie@@QEAA@XZ @ 0x18005DC6C (--0SmartCookie@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180469098 = 0;
  qword_1804690A0 = 0LL;
  word_1804690B8 = 0;
  byte_1804690BA = 0;
  InitializeCriticalSectionEx(&stru_1804690C0, 0, 0);
  dword_1804690E8 = 0;
  InitializeCriticalSectionEx(&stru_1804690F0, 0, 0);
  qword_180469118 = 0LL;
  qword_1804690B0 = (__int64)&qword_1804690A8;
  qword_1804690A8 = (__int64)&qword_1804690A8;
  byte_180469120 = 0;
  qword_180469128 = 0LL;
  dword_180469130 = -2147418113;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>(&qword_180469138);
  qword_180469170 = 0LL;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  dwProcessId = 0;
  qword_180469138 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_180469140 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_180469180 = 0LL;
  SmartCookie::SmartCookie((SmartCookie *)&unk_180469188);
  return &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
}
