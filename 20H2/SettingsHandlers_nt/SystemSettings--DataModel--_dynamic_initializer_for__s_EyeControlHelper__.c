/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180003FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180397D88 = 0;
  qword_180397D90 = 0LL;
  word_180397DA8 = 0;
  qword_180397D80 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180397DAA = 0;
  InitializeCriticalSectionEx(&stru_180397DB0, 0, 0);
  dword_180397DD8 = 0;
  InitializeCriticalSectionEx(&stru_180397DE0, 0, 0);
  qword_180397E08 = 0LL;
  qword_180397E18 = 0LL;
  qword_180397E28 = 0LL;
  dword_180397E30 = 0;
  qword_180397DA0 = (__int64)&qword_180397D98;
  qword_180397D98 = (__int64)&qword_180397D98;
  off_180397D70 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_180397D80 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  byte_180397E10 = 0;
  dword_180397E20 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
