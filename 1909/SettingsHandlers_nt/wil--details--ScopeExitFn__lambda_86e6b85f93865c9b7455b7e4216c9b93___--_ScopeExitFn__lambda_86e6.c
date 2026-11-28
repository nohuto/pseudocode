/*
 * XREFs of wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___ @ 0x1801822F0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$0 @ 0x180183CB9 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagement_--_1_--dt.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker_::_1_::dtor$0 @ 0x180187F9F (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--DeviceManagementWorker_--_1_--dtor$0.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x18018874C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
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
    return SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
             &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
             &v4);
  }
  return result;
}
