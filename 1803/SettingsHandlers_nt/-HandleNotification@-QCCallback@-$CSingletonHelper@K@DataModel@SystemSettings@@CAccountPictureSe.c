/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXK@Z @ 0x1801D8370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801DAF44 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXK_Z(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == 11 )
  {
    v2 = (RTL_SRWLOCK *)((char *)this + 64);
    *((_BYTE *)this + 272) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803D3350);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v2->Ptr + 21))(v2, 0LL);
    *((_DWORD *)this + 74) = 1;
    SystemSettings::DataModel::CAccountPictureSetting::_StartTimer(this);
  }
}
