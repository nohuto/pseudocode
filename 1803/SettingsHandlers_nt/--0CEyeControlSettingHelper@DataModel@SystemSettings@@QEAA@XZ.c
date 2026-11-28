/*
 * XREFs of ??0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180015EE4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180001680 (SystemSettings--DataModel--_dynamic_initializer_for__s_EyeControlHelper__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x1800083F8 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::CEyeControlSettingHelper(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  dword_18046395C = 1;
  qword_180463950 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>((__int64)&qword_180463960);
  qword_180463A08 = 0LL;
  dword_180463A10 = 0;
  qword_180463950 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_180463960 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  return &qword_180463950;
}
