/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x1800038C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180391898 = 0;
  qword_1803918A0 = 0LL;
  word_1803918B8 = 0;
  qword_180391890 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803918BA = 0;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  dword_1803918E8 = 0;
  InitializeCriticalSectionEx(&stru_1803918F0, 0, 0);
  qword_180391918 = 0LL;
  qword_180391928 = 0LL;
  dword_180391938 = 0;
  qword_1803918B0 = (__int64)&qword_1803918A8;
  qword_1803918A8 = (__int64)&qword_1803918A8;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_180391890 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_180391920 = 0;
  dword_180391930 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_180391948 = 0LL;
  xmmword_180391950 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__);
}
