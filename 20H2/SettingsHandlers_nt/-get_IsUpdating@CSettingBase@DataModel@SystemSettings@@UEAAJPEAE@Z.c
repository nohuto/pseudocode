/*
 * XREFs of ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800161E0
 * Callers:
 *     ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004BEB0 (-get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006F7F0 (-get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075740 (-get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007BAA0 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // di
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v4 = 1;
  *((_BYTE *)this + 153) = 1;
  try
  {
    if ( (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 176LL))(this) == -2147483638 )
      *((_BYTE *)this + 152) = 1;
    else
      v4 = *((_BYTE *)this + 152);
    *a2 = v4;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E0,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
