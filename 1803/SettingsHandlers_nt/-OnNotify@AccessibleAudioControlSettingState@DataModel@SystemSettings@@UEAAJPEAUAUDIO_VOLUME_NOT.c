/*
 * XREFs of ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x18001DF00
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___ @ 0x18001D214 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccessibleAudioContr.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x18001D948 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::OnNotify(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2,
        __int64 a3,
        const char *a4)
{
  int MainChannelAudioVolume; // eax
  char *v7; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned int *v11; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( !*((_BYTE *)this + 184) )
      goto LABEL_9;
    MainChannelAudioVolume = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this);
    v7 = (char *)this + 16;
    if ( *((_DWORD *)this + 47) == MainChannelAudioVolume )
    {
      v11 = (unsigned int *)&v10;
      if ( !a2->bMuted )
      {
        v10 = 2;
        SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___(
          (__int64)v7,
          &v11);
        goto LABEL_9;
      }
      v10 = 1;
    }
    else
    {
      *((_DWORD *)this + 47) = MainChannelAudioVolume;
      v10 = 0;
      v11 = (unsigned int *)&v10;
    }
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1___(
      (__int64)v7,
      &v11);
LABEL_9:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           a4);
  }
  return result;
}
