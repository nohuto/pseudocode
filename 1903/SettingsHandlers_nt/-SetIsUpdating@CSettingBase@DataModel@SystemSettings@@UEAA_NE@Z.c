/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800B08A0
 * Callers:
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18013C410 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B0F2C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2,
        unsigned int a3)
{
  bool v5; // zf
  char v6; // si

  if ( *((_BYTE *)this + 152) == a2 )
  {
    v6 = 0;
  }
  else
  {
    v5 = *((_BYTE *)this + 153) == 0;
    v6 = 1;
    *((_BYTE *)this + 152) = a2;
    if ( !v5 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E8630, a3);
  }
  if ( !a2 && *((_BYTE *)this + 154) )
  {
    *((_BYTE *)this + 154) = 0;
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  }
  return v6;
}
