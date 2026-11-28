/*
 * XREFs of ??0AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x180014DD0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180001350 (SystemSettings--DataModel--_dynamic_initializer_for__g_accessibleAudioControlState__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  void *result; // rax

  dword_18036650C = 1;
  SystemSettings::DataModel::g_accessibleAudioControlState = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_180366518 = 0;
  qword_180366520 = 0LL;
  word_180366538 = 0;
  qword_180366510 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036653A = 0;
  InitializeCriticalSectionEx(&stru_180366540, 0, 0);
  dword_180366568 = 0;
  InitializeCriticalSectionEx(&stru_180366570, 0, 0);
  qword_180366598 = 0LL;
  qword_1803665A8 = 0LL;
  dword_1803665B8 = 0;
  qword_180366530 = (__int64)&qword_180366528;
  qword_180366528 = (__int64)&qword_180366528;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_180366510 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_1803665A0 = 0;
  dword_1803665B0 = -2147418113;
  InitializeSRWLock(&stru_1803665C0);
  qword_1803665C8 = 0LL;
  result = &SystemSettings::DataModel::g_accessibleAudioControlState;
  xmmword_1803665D0 = 0LL;
  return result;
}
