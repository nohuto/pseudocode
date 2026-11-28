/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x1800130AC
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180002F10 (SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180072588 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@2.c)
 *     ??0SmartCookie@@QEAA@XZ @ 0x18007261C (--0SmartCookie@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_18036ADC8 = 0;
  qword_18036ADD0 = 0LL;
  word_18036ADE8 = 0;
  byte_18036ADEA = 0;
  InitializeCriticalSectionEx(&stru_18036ADF0, 0, 0);
  dword_18036AE18 = 0;
  InitializeCriticalSectionEx(&stru_18036AE20, 0, 0);
  qword_18036AE48 = 0LL;
  qword_18036ADE0 = (__int64)&qword_18036ADD8;
  qword_18036ADD8 = (__int64)&qword_18036ADD8;
  byte_18036AE50 = 0;
  qword_18036AE58 = 0LL;
  dword_18036AE60 = -2147418113;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>(&qword_18036AE68);
  qword_18036AEA0 = 0LL;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  dwProcessId = 0;
  qword_18036AE68 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_18036AE70 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_18036AEB0 = 0LL;
  SmartCookie::SmartCookie((SmartCookie *)&unk_18036AEB8);
  return &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
}
