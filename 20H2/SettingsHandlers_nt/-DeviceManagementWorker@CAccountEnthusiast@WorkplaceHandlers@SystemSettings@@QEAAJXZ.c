/*
 * XREFs of ?DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAAJXZ @ 0x18014D60C
 * Callers:
 *     ?s_DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18014D600 (-s_DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVSessionResult@Provision@Management@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSessionResult@Provision@Management@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVSessionResult@Provision@Management@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18014DBC8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVSessionResult@Provision@Management@I.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18014E0D0 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this)
{
  HSTRING v1; // rbx
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+38h] [rbp-9h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1h] BYREF
  __int64 v12; // [rsp+48h] [rbp+7h] BYREF
  __int64 v13; // [rsp+50h] [rbp+Fh] BYREF
  char v14; // [rsp+59h] [rbp+18h]
  __int64 v15; // [rsp+60h] [rbp+1Fh]
  HSTRING string; // [rsp+68h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v15 = -2LL;
  v10 = 0x100000004LL;
  v11 = (__int64)&v10;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    &v11);
  v14 = 1;
  v11 = 0x700000001LL;
  v12 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Management.Provision.SessionManager",
         0x34u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v1 = string;
  v2 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v12 = 0LL;
  v3 = RoActivateInstance(v1, &v10);
  if ( v3 < 0
    || (*(_QWORD *)&GUID_7611a5c3_7a06_4585_9149_369c349c5e79.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
     || *(_QWORD *)GUID_7611a5c3_7a06_4585_9149_369c349c5e79.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      ? (v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
                v10,
                &GUID_7611a5c3_7a06_4585_9149_369c349c5e79,
                &v12),
         (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10),
         v4 = v12)
      : (v4 = v10, v12 = v10),
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_20;
  }
  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(
         v4,
         *(_QWORD *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
         v11,
         &v13);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 278LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_17;
  }
  v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Management::Provision::SessionResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Management::Provision::SessionResult *>>(v13);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 281LL;
    goto LABEL_15;
  }
  v3 = 0;
LABEL_17:
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
LABEL_20:
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v11 = 4LL;
  v10 = (__int64)&v11;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
    &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    &v10);
  return (unsigned int)v3;
}
