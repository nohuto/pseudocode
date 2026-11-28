/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180012D4C
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180002DB0 (SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18005CB5C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@2.c)
 *     ??0SmartCookie@@QEAA@XZ @ 0x18005CBBC (--0SmartCookie@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E6218 = 0;
  qword_1803E6220 = 0LL;
  word_1803E6238 = 0;
  byte_1803E623A = 0;
  InitializeCriticalSectionEx(&stru_1803E6240, 0, 0);
  dword_1803E6268 = 0;
  InitializeCriticalSectionEx(&stru_1803E6270, 0, 0);
  qword_1803E6298 = 0LL;
  qword_1803E6230 = (__int64)&qword_1803E6228;
  qword_1803E6228 = (__int64)&qword_1803E6228;
  byte_1803E62A0 = 0;
  qword_1803E62A8 = 0LL;
  dword_1803E62B0 = -2147418113;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>(&qword_1803E62B8);
  qword_1803E62F0 = 0LL;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  dwProcessId = 0;
  qword_1803E62B8 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_1803E62C0 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_1803E6300 = 0LL;
  SmartCookie::SmartCookie((SmartCookie *)&unk_1803E6308);
  return &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
}
