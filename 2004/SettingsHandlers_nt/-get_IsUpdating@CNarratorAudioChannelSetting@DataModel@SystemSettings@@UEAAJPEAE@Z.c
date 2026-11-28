/*
 * XREFs of ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800161D0 (-get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180076764 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        unsigned __int8 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v4 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this);
  v5 = v4;
  if ( v4 >= 0 )
    return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
