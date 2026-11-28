/*
 * XREFs of ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180013B70
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001391C (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180013AF0 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z @ 0x1800148E8 (--$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@-$CSingletonHelper@W4AccessibleAudioCont.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::OnNotify(
        RTL_SRWLOCK *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  const char *v4; // r9
  int MainChannelAudioVolume; // eax
  RTL_SRWLOCK *v6; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int *v10; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(this);
    if ( !this[27].Ptr )
      goto LABEL_9;
    MainChannelAudioVolume = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this);
    v6 = this + 2;
    if ( LODWORD(this[23].Ptr) == MainChannelAudioVolume )
    {
      v10 = &v9;
      if ( !a2->bMuted )
      {
        v9 = 2;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
          v6,
          &v10);
        goto LABEL_9;
      }
      v9 = 1;
    }
    else
    {
      LODWORD(this[23].Ptr) = MainChannelAudioVolume;
      v9 = 0;
      v10 = &v9;
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
      v6,
      &v10);
LABEL_9:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v4);
  }
  return result;
}
