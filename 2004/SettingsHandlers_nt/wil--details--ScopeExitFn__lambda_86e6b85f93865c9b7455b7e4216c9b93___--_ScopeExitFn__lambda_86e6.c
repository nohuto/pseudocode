/*
 * XREFs of wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___ @ 0x18014B800
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$0 @ 0x18024FF01 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagement_--_1_--dt.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker_::_1_::dtor$0 @ 0x180250132 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--DeviceManagementWorker_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18014E570 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  int *v4; // [rsp+38h] [rbp+10h] BYREF

  result = 0LL;
  if ( *(_BYTE *)(a1 + 1) )
  {
    v3 = 0;
    *(_BYTE *)(a1 + 1) = 0;
    LOBYTE(v3) = 0;
    v4 = &v2;
    v2 = 4;
    return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
             &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
             &v4);
  }
  return result;
}
