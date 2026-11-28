/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180003FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180391C18 = 0;
  qword_180391C20 = 0LL;
  word_180391C38 = 0;
  qword_180391C10 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180391C3A = 0;
  InitializeCriticalSectionEx(&stru_180391C40, 0, 0);
  dword_180391C68 = 0;
  InitializeCriticalSectionEx(&stru_180391C70, 0, 0);
  qword_180391C98 = 0LL;
  qword_180391CA8 = 0LL;
  qword_180391CB8 = 0LL;
  dword_180391CC0 = 0;
  qword_180391C30 = (__int64)&qword_180391C28;
  qword_180391C28 = (__int64)&qword_180391C28;
  off_180391C00 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_180391C10 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  byte_180391CA0 = 0;
  dword_180391CB0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
