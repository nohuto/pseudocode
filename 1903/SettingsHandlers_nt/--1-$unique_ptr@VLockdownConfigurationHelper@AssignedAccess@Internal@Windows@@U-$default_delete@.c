/*
 * XREFs of ??1?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18006E578
 * Callers:
 *     _SystemSettings::DataModel::CLockdownAppSetting::CLockdownAppSetting_::_1_::dtor$5 @ 0x18019F721 (_SystemSettings--DataModel--CLockdownAppSetting--CLockdownAppSetting_--_1_--dtor$5.c)
 *     ??1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18019F750 (--1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLockdownMgmtSetting::CLockdownMgmtSetting_::_1_::dtor$2 @ 0x1801A08DB (_SystemSettings--DataModel--CLockdownMgmtSetting--CLockdownMgmtSetting_--_1_--dtor$2.c)
 *     ??1CLockdownMgmtSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A0908 (--1CLockdownMgmtSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLockdownUserSetting::CLockdownUserSetting_::_1_::dtor$4 @ 0x1801A0F61 (_SystemSettings--DataModel--CLockdownUserSetting--CLockdownUserSetting_--_1_--dtor$4.c)
 *     ??1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A0F90 (--1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::~unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>()
{
  return std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::_Delete();
}
