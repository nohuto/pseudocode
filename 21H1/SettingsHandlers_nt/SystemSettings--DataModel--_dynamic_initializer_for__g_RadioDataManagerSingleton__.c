/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180007BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394FE0, 0, 0);
  dword_180395008 = 0;
  InitializeCriticalSectionEx(&stru_180395010, 0, 0);
  qword_180395038 = 0LL;
  qword_180395048 = 0LL;
  qword_180394FD0 = (__int64)&qword_180394FC8;
  qword_180394FC8 = (__int64)&qword_180394FC8;
  byte_180395040 = 0;
  dword_180395050 = -2147418113;
  qword_180395058 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  dword_180395064 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_180395068 = 0LL;
  qword_180395070 = 0LL;
  dword_180395078 = 0;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_180395058 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  InitializeCriticalSectionEx(&stru_180395080, 0, 0);
  dword_1803950A8 = 0;
  dword_1803950AC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
