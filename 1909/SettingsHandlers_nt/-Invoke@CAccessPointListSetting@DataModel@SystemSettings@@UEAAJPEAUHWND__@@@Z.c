/*
 * XREFs of ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180105550
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RemoveAt@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAX_K0@Z @ 0x180105ECC (-RemoveAt@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCE.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180106EF8 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109DF4 (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18010F064 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::Invoke(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // rbx
  SystemSettings::DataModel::CAccessPointListSetting *v3; // rsi
  int updated; // edi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  SystemSettings::DataModel::CAccessPointListSetting *v13; // [rsp+68h] [rbp+20h]

  v10 = -2LL;
  v2 = this;
  v3 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  v13 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( updated >= 0 )
  {
    updated = ApplyMbnProfile(
                *((_BYTE *)v2 + 220),
                (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 + 856),
                (const struct _GUID *)v2 + 15);
    if ( updated >= 0 )
    {
      if ( *((_QWORD *)v2 + 104) )
      {
        try
        {
          ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::RemoveAt(
            (char *)v2 + 824,
            *((_QWORD *)v2 + 104) - 1LL);
        }
        catch ( ATL::CAtlException v9 )
        {
          v2 = this;
          updated = v9;
          v3 = v13;
        }
        if ( updated >= 0 )
        {
          updated = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
          if ( updated >= 0 )
          {
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (RTL_SRWLOCK *)v2,
              (const WCHAR *)&stru_1802EF4A0,
              v5);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (RTL_SRWLOCK *)v2,
              (const WCHAR *)&stru_1802EF5D8,
              v6);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (RTL_SRWLOCK *)v2,
              (const WCHAR *)&stru_1802EF580,
              v7);
          }
        }
      }
    }
  }
  return (unsigned int)updated;
}
