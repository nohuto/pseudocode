/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180003FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180392C58 = 0;
  qword_180392C60 = 0LL;
  word_180392C78 = 0;
  qword_180392C50 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392C7A = 0;
  InitializeCriticalSectionEx(&stru_180392C80, 0, 0);
  dword_180392CA8 = 0;
  InitializeCriticalSectionEx(&stru_180392CB0, 0, 0);
  qword_180392CD8 = 0LL;
  qword_180392CE8 = 0LL;
  qword_180392CF8 = 0LL;
  dword_180392D00 = 0;
  qword_180392C70 = (__int64)&qword_180392C68;
  qword_180392C68 = (__int64)&qword_180392C68;
  off_180392C40 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_180392C50 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  byte_180392CE0 = 0;
  dword_180392CF0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
