/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180008300
 * Callers:
 *     <none>
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18001591C (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B7B0, 0, 0);
  dword_18039B7D8 = 0;
  InitializeCriticalSectionEx(&stru_18039B7E0, 0, 0);
  qword_18039B808 = 0LL;
  qword_18039B7A0 = (__int64)&qword_18039B798;
  qword_18039B798 = (__int64)&qword_18039B798;
  byte_18039B810 = 0;
  qword_18039B818 = 0LL;
  dword_18039B820 = -2147418113;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)qword_18039B838);
  qword_18039B828 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable';
  qword_18039B830 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `IFeedsSettingsListener'};
  qword_18039B838[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  dword_18039B85C = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_18039B868 = 0LL;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>'};
  dwProcessId = 0;
  qword_18039B828 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>'};
  qword_18039B830 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IFeedsSettingsListener'};
  qword_18039B838[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_18039B878 = 0LL;
  qword_18039B8F0 = 0LL;
  dword_18039B8F8 = 0;
  qword_18039B900 = 0LL;
  qword_18039B978 = 0LL;
  dword_18039B980 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
