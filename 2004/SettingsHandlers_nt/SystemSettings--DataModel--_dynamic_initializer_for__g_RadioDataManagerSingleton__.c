/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180007BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396020, 0, 0);
  dword_180396048 = 0;
  InitializeCriticalSectionEx(&stru_180396050, 0, 0);
  qword_180396078 = 0LL;
  qword_180396088 = 0LL;
  qword_180396010 = (__int64)&qword_180396008;
  qword_180396008 = (__int64)&qword_180396008;
  byte_180396080 = 0;
  dword_180396090 = -2147418113;
  qword_180396098 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  dword_1803960A4 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_1803960A8 = 0LL;
  qword_1803960B0 = 0LL;
  dword_1803960B8 = 0;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_180396098 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  InitializeCriticalSectionEx(&stru_1803960C0, 0, 0);
  dword_1803960E8 = 0;
  dword_1803960EC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
