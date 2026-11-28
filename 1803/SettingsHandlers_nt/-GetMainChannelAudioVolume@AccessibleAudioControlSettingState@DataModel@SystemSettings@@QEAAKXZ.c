/*
 * XREFs of ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x18001D948
 * Callers:
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001D7D0 (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 *     ?GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18001DCD0 (-GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?InitializeAudioEndpoint@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001DD28 (-InitializeAudioEndpoint@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x18001DF00 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  bool v1; // zf
  float v2; // xmm0_4
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  float v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_BYTE *)this + 184) == 0;
  v2 = 0.0;
  v7 = 0.0;
  if ( !v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 26) + 72LL))(*((_QWORD *)this + 26), &v7);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v3,
        v5);
      JUMPOUT(0x18001D9B4LL);
    }
    v2 = v7;
  }
  return (unsigned int)(int)(float)((float)(v2 * 100.0) + 0.5);
}
