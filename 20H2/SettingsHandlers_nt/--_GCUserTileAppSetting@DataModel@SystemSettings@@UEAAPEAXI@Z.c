/*
 * XREFs of ??_GCUserTileAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180179CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUserTileAppSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180179610 (--1CUserTileAppSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CUserTileAppSetting *__fastcall SystemSettings::DataModel::CUserTileAppSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        char a2)
{
  SystemSettings::DataModel::CUserTileAppSetting::~CUserTileAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
