/*
 * XREFs of ??0AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x180014D70
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180001350 (SystemSettings--DataModel--_dynamic_initializer_for__g_accessibleAudioControlState__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  void *result; // rax

  dword_18036550C = 1;
  SystemSettings::DataModel::g_accessibleAudioControlState = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180365518 = 0;
  qword_180365520 = 0LL;
  word_180365538 = 0;
  qword_180365510 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036553A = 0;
  InitializeCriticalSectionEx(&stru_180365540, 0, 0);
  dword_180365568 = 0;
  InitializeCriticalSectionEx(&stru_180365570, 0, 0);
  qword_180365598 = 0LL;
  qword_1803655A8 = 0LL;
  dword_1803655B8 = 0;
  qword_180365530 = (__int64)&qword_180365528;
  qword_180365528 = (__int64)&qword_180365528;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_180365510 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_1803655A0 = 0;
  dword_1803655B0 = -2147418113;
  InitializeSRWLock(&stru_1803655C0);
  qword_1803655C8 = 0LL;
  result = &SystemSettings::DataModel::g_accessibleAudioControlState;
  xmmword_1803655D0 = 0LL;
  return result;
}
