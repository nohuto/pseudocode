/*
 * XREFs of ??0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180016FB0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x1800016A0 (SystemSettings--DataModel--_dynamic_initializer_for__s_EyeControlHelper__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180006EAC (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::CEyeControlSettingHelper(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  dword_1803E0A6C = 1;
  qword_1803E0A60 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>((__int64)&qword_1803E0A70);
  qword_1803E0B18 = 0LL;
  dword_1803E0B20 = 0;
  qword_1803E0A60 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_1803E0A70 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  return &qword_1803E0A60;
}
