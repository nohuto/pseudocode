/*
 * XREFs of ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000FEC0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x180002D60 (SystemSettings--DataModel--_dynamic_initializer_for__g_RadioDataManagerSingleton__.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180010000 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  void (*v1)(void); // rax
  void *result; // rax

  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_18036B708 = 0;
  qword_18036B710 = 0LL;
  word_18036B728 = 0;
  byte_18036B72A = 0;
  InitializeCriticalSectionEx(&stru_18036B730, 0, 0);
  dword_18036B758 = 0;
  InitializeCriticalSectionEx(&stru_18036B760, 0, 0);
  qword_18036B720 = (__int64)&qword_18036B718;
  qword_18036B718 = (__int64)&qword_18036B718;
  qword_18036B788 = 0LL;
  byte_18036B790 = 0;
  qword_18036B798 = 0LL;
  dword_18036B7A0 = -2147418113;
  qword_18036B7A8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  dword_18036B7B4 = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
    else
      v1();
  }
  qword_18036B7B8 = 0LL;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_18036B7C0 = 0LL;
  qword_18036B7A8 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  dword_18036B7C8 = 0;
  InitializeCriticalSectionEx(&stru_18036B7D0, 0, 0);
  result = &SystemSettings::DataModel::g_RadioDataManagerSingleton;
  qword_18036B7F8 = 0LL;
  return result;
}
