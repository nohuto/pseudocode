/*
 * XREFs of ?reset@?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAAXPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x180166C18
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180165800 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180165950 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180167850 (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801679A0 (-GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180168280 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801683F0 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::reset(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = *a1;
  if ( a2 != *a1 )
  {
    if ( v2 )
    {
      v5 = v2[1];
      if ( v5 )
      {
        v2[1] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      operator delete(v2);
    }
    *a1 = a2;
  }
}
