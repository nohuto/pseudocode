/*
 * XREFs of ??1?$unique_ptr@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x1801685A8
 * Callers:
 *     _SystemSettings::DataModel::CLockdownAppSetting::CLockdownAppSetting_::_1_::dtor$5 @ 0x180251D3D (_SystemSettings--DataModel--CLockdownAppSetting--CLockdownAppSetting_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CLockdownMgmtSetting::CLockdownMgmtSetting_::_1_::dtor$2 @ 0x180251F65 (_SystemSettings--DataModel--CLockdownMgmtSetting--CLockdownMgmtSetting_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLockdownUserSetting::CLockdownUserSetting_::_1_::dtor$4 @ 0x180252046 (_SystemSettings--DataModel--CLockdownUserSetting--CLockdownUserSetting_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>::~unique_ptr<Windows::Internal::AssignedAccess::LockdownConfigurationHelper>(
        __int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = v1[1];
    if ( v2 )
    {
      v1[1] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    v3 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    operator delete(v1);
  }
}
