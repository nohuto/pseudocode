/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180008310
 * Callers:
 *     <none>
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18001590C (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395640, 0, 0);
  dword_180395668 = 0;
  InitializeCriticalSectionEx(&stru_180395670, 0, 0);
  qword_180395698 = 0LL;
  qword_1803956A8 = 0LL;
  qword_180395630 = (__int64)&qword_180395628;
  qword_180395628 = (__int64)&qword_180395628;
  byte_1803956A0 = 0;
  dword_1803956B0 = -2147418113;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)qword_1803956C0);
  qword_1803956B8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `IMyPeopleSettingsListener'};
  qword_1803956C0[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  dword_1803956E4 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_1803956F0 = 0LL;
  dwProcessId = 0;
  qword_180395700 = 0LL;
  qword_180395778 = 0LL;
  dword_180395780 = 0;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  qword_1803956B8 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_1803956C0[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
