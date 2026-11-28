/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x1800038C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180397A08 = 0;
  qword_180397A10 = 0LL;
  word_180397A28 = 0;
  qword_180397A00 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180397A2A = 0;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  dword_180397A58 = 0;
  InitializeCriticalSectionEx(&stru_180397A60, 0, 0);
  qword_180397A88 = 0LL;
  qword_180397A98 = 0LL;
  dword_180397AA8 = 0;
  qword_180397A20 = (__int64)&qword_180397A18;
  qword_180397A18 = (__int64)&qword_180397A18;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_180397A00 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_180397A90 = 0;
  dword_180397AA0 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_180397AB8 = 0LL;
  xmmword_180397AC0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__);
}
