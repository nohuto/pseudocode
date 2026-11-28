/*
 * XREFs of ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180013AF0
 * Callers:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001391C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180013B70 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 *     ?GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180013C10 (-GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013E9C (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001391C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(
        RTL_SRWLOCK *this)
{
  PVOID Ptr; // rcx
  float v3; // xmm0_4
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  float v8; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(this);
  Ptr = this[27].Ptr;
  v3 = 0.0;
  v8 = 0.0;
  if ( Ptr )
  {
    v4 = (*(__int64 (__fastcall **)(PVOID, float *))(*(_QWORD *)Ptr + 72LL))(Ptr, &v8);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v4,
        v6);
      JUMPOUT(0x180013B64LL);
    }
    v3 = v8;
  }
  return (unsigned int)(int)(float)((float)(v3 * 100.0) + 0.5);
}
