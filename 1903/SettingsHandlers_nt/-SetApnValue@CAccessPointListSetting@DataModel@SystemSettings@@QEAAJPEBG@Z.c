/*
 * XREFs of ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180105560
 * Callers:
 *     ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801056D0 (-SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x180102C3C (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109268 (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18010E694 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::SetApnValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        LPCWCH lpString1,
        unsigned int a3)
{
  int updated; // esi
  unsigned __int64 v4; // rbx
  __int64 v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r8d

  updated = 0;
  v4 = 0LL;
  *((_BYTE *)this + 249) = 0;
  if ( *((_QWORD *)this + 108) )
  {
    while ( 1 )
    {
      v7 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
             (_QWORD *)this + 107,
             v4);
      if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(*(_QWORD *)v7 + 72LL), -1, 0) == 2 )
        break;
      if ( ++v4 >= *((_QWORD *)this + 108) )
        goto LABEL_10;
    }
    *((_QWORD *)this + 32) = v4;
    updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(this);
    if ( updated >= 0 )
    {
      updated = ApplyMbnProfile(
                  *((_BYTE *)this + 252),
                  (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 888),
                  (const struct _GUID *)this + 17);
      if ( updated >= 0 )
      {
        if ( v4 == *((_QWORD *)this + 108) - 1LL )
          *((_BYTE *)this + 249) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          (const WCHAR *)&stru_1802EE098,
          a3);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          (const WCHAR *)&stru_1802EE200,
          v8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          (const WCHAR *)&stru_1802EE1C8,
          v9);
      }
    }
  }
LABEL_10:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
    (const WCHAR *)&stru_180283F88,
    a3);
  return (unsigned int)updated;
}
