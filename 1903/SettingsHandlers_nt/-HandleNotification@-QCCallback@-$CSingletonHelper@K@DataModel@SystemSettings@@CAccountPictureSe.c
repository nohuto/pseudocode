/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXK@Z @ 0x1801AC890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801AF484 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXK_Z(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  if ( a2 == 11 )
  {
    v3 = (SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64);
    *((_BYTE *)this + 272) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64),
      L"Value",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18029CC88, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18028B298, v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v3 + 168LL))(v3, 0LL);
    *((_DWORD *)this + 74) = 1;
    SystemSettings::DataModel::CAccountPictureSetting::_StartTimer(this);
  }
}
