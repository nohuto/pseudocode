/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180007BE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B150, 0, 0);
  dword_18039B178 = 0;
  InitializeCriticalSectionEx(&stru_18039B180, 0, 0);
  qword_18039B1A8 = 0LL;
  qword_18039B1B8 = 0LL;
  qword_18039B140 = (__int64)&qword_18039B138;
  qword_18039B138 = (__int64)&qword_18039B138;
  byte_18039B1B0 = 0;
  dword_18039B1C0 = -2147418113;
  qword_18039B1C8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  dword_18039B1D4 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_18039B1D8 = 0LL;
  qword_18039B1E0 = 0LL;
  dword_18039B1E8 = 0;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_18039B1C8 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  InitializeCriticalSectionEx(&stru_18039B1F0, 0, 0);
  dword_18039B218 = 0;
  dword_18039B21C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
