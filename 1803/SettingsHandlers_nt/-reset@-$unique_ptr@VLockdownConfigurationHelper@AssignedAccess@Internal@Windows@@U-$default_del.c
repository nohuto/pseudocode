/*
 * XREFs of ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C0E8
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005B918 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005C110 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005C298 (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CBF1C (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CD0EC (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CD77C (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x18005C0B8 (-_Delete@-$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U-$default_d.c)
 */

void __fastcall std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset(
        __int64 **a1,
        __int64 *a2)
{
  if ( a2 != *a1 )
  {
    std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::_Delete(a1);
    *a1 = a2;
  }
}
