/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXK@Z @ 0x180177790
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXK_Z(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  _TP_TIMER *v4; // rcx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 11 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
    *(_BYTE *)(a1 + 272) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"VideoPath");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsApplicable");
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
    v4 = *(_TP_TIMER **)(a1 + 288);
    *(_DWORD *)(a1 + 296) = 1;
    if ( v4 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -100000000;
      SetThreadpoolTimer(v4, &pftDueTime, 0, 0x1388u);
    }
  }
}
