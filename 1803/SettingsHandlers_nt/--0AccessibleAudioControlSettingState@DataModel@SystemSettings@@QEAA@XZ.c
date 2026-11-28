/*
 * XREFs of ??0AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x180015AB4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180001320 (SystemSettings--DataModel--_dynamic_initializer_for__g_accessibleAudioControlState__.c)
 * Callees:
 *     ?InitializeAudioEndpoint@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001DD28 (-InitializeAudioEndpoint@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState *v1; // rcx

  dword_1804635BC = 1;
  SystemSettings::DataModel::g_accessibleAudioControlState = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_1804635C0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  dword_1804635C8 = 0;
  qword_1804635D0 = 0LL;
  word_1804635E8 = 0;
  byte_1804635EA = 0;
  InitializeCriticalSectionEx(&stru_1804635F0, 0, 0);
  dword_180463618 = 0;
  InitializeCriticalSectionEx(&stru_180463620, 0, 0);
  qword_180463648 = 0LL;
  byte_180463650 = 0;
  qword_180463658 = 0LL;
  dword_180463660 = -2147418113;
  qword_1804635E0 = (__int64)&qword_1804635D8;
  qword_1804635D8 = (__int64)&qword_1804635D8;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_1804635C0 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  byte_180463668 = 0;
  dword_18046366C = 0;
  qword_180463670 = 0LL;
  qword_180463678 = 0LL;
  *(_QWORD *)&qword_180463680 = 0LL;
  SystemSettings::DataModel::AccessibleAudioControlSettingState::InitializeAudioEndpoint(v1);
  if ( byte_180463668 )
    (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)&qword_180463680 + 24LL))(
      *(_QWORD *)&qword_180463680,
      &SystemSettings::DataModel::g_accessibleAudioControlState);
  return &SystemSettings::DataModel::g_accessibleAudioControlState;
}
