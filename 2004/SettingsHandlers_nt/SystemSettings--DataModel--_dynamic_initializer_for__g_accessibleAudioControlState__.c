/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x1800038C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_1803928D8 = 0;
  qword_1803928E0 = 0LL;
  word_1803928F8 = 0;
  qword_1803928D0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803928FA = 0;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  dword_180392928 = 0;
  InitializeCriticalSectionEx(&stru_180392930, 0, 0);
  qword_180392958 = 0LL;
  qword_180392968 = 0LL;
  dword_180392978 = 0;
  qword_1803928F0 = (__int64)&qword_1803928E8;
  qword_1803928E8 = (__int64)&qword_1803928E8;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_1803928D0 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_180392960 = 0;
  dword_180392970 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_180392988 = 0LL;
  xmmword_180392990 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__);
}
