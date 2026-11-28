/*
 * XREFs of ??1?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18005B44C
 * Callers:
 *     _SystemSettings::DataModel::CLockdownAppSetting::CLockdownAppSetting_::_1_::dtor$5 @ 0x1801CC0BD (_SystemSettings--DataModel--CLockdownAppSetting--CLockdownAppSetting_--_1_--dtor$5.c)
 *     ??1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CC0E0 (--1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLockdownMgmtSetting::CLockdownMgmtSetting_::_1_::dtor$2 @ 0x1801CD21B (_SystemSettings--DataModel--CLockdownMgmtSetting--CLockdownMgmtSetting_--_1_--dtor$2.c)
 *     ??1CLockdownMgmtSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CD23C (--1CLockdownMgmtSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLockdownUserSetting::CLockdownUserSetting_::_1_::dtor$4 @ 0x1801CD8F1 (_SystemSettings--DataModel--CLockdownUserSetting--CLockdownUserSetting_--_1_--dtor$4.c)
 *     ??1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CD914 (--1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::~unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>()
{
  return std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::_Delete();
}
