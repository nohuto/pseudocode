/*
 * XREFs of ??0AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x180015358
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180001350 (SystemSettings--DataModel--_dynamic_initializer_for__g_accessibleAudioControlState__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  void *result; // rax

  dword_1803E06CC = 1;
  SystemSettings::DataModel::g_accessibleAudioControlState = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  dword_1803E06D8 = 0;
  qword_1803E06E0 = 0LL;
  word_1803E06F8 = 0;
  qword_1803E06D0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_1803E06FA = 0;
  InitializeCriticalSectionEx(&stru_1803E0700, 0, 0);
  dword_1803E0728 = 0;
  InitializeCriticalSectionEx(&stru_1803E0730, 0, 0);
  qword_1803E0758 = 0LL;
  qword_1803E0768 = 0LL;
  dword_1803E0778 = 0;
  qword_1803E06F0 = (__int64)&qword_1803E06E8;
  qword_1803E06E8 = (__int64)&qword_1803E06E8;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_1803E06D0 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_1803E0760 = 0;
  dword_1803E0770 = -2147418113;
  InitializeSRWLock(&stru_1803E0780);
  qword_1803E0788 = 0LL;
  result = &SystemSettings::DataModel::g_accessibleAudioControlState;
  xmmword_1803E0790 = 0LL;
  return result;
}
