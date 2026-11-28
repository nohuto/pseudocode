/*
 * XREFs of ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000F230
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180002C00 (SystemSettings--DataModel--_dynamic_initializer_for__g_RadioDataManagerSingleton__.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18000F370 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  void (*v1)(void); // rax
  void *result; // rax

  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E5B58 = 0;
  qword_1803E5B60 = 0LL;
  word_1803E5B78 = 0;
  byte_1803E5B7A = 0;
  InitializeCriticalSectionEx(&stru_1803E5B80, 0, 0);
  dword_1803E5BA8 = 0;
  InitializeCriticalSectionEx(&stru_1803E5BB0, 0, 0);
  qword_1803E5B70 = (__int64)&qword_1803E5B68;
  qword_1803E5B68 = (__int64)&qword_1803E5B68;
  qword_1803E5BD8 = 0LL;
  byte_1803E5BE0 = 0;
  qword_1803E5BE8 = 0LL;
  dword_1803E5BF0 = -2147418113;
  qword_1803E5BF8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  dword_1803E5C04 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
    else
      v1();
  }
  qword_1803E5C08 = 0LL;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_1803E5C10 = 0LL;
  qword_1803E5BF8 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  dword_1803E5C18 = 0;
  InitializeCriticalSectionEx(&stru_1803E5C20, 0, 0);
  result = &SystemSettings::DataModel::g_RadioDataManagerSingleton;
  qword_1803E5C48 = 0LL;
  return result;
}
