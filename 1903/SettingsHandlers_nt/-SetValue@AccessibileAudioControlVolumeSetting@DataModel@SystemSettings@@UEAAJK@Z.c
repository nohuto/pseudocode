/*
 * XREFs of ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x180020570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x180020070 (-SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::SetValue(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        int a2)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (SystemSettings::DataModel::AccessibleAudioControlSettingState *)*((_QWORD *)this + 30);
  try
  {
    SystemSettings::DataModel::AccessibleAudioControlSettingState::SetMainChannelAudioVolume(v2, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x93,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v3);
  }
  return result;
}
