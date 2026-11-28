/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180017BE0
 * Callers:
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800ED720 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180017824 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 a2)
{
  bool v4; // si
  bool v5; // zf

  v4 = *((_BYTE *)this + 152) != a2;
  if ( *((_BYTE *)this + 152) != a2 )
  {
    v5 = *((_BYTE *)this + 153) == 0;
    *((_BYTE *)this + 152) = a2;
    if ( !v5 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUpdating");
  }
  if ( !a2 && *((_BYTE *)this + 154) )
  {
    *((_BYTE *)this + 154) = 0;
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  }
  return v4;
}
