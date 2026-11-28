/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180008310
 * Callers:
 *     <none>
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18001590C (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396680, 0, 0);
  dword_1803966A8 = 0;
  InitializeCriticalSectionEx(&stru_1803966B0, 0, 0);
  qword_1803966D8 = 0LL;
  qword_1803966E8 = 0LL;
  qword_180396670 = (__int64)&qword_180396668;
  qword_180396668 = (__int64)&qword_180396668;
  byte_1803966E0 = 0;
  dword_1803966F0 = -2147418113;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)qword_180396700);
  qword_1803966F8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `IMyPeopleSettingsListener'};
  qword_180396700[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  dword_180396724 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_180396730 = 0LL;
  dwProcessId = 0;
  qword_180396740 = 0LL;
  qword_1803967B8 = 0LL;
  dword_1803967C0 = 0;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  qword_1803966F8 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_180396700[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
