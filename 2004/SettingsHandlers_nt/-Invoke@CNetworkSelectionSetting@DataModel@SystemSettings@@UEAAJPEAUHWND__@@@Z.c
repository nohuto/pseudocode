/*
 * XREFs of ?Invoke@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A4660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::Invoke(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  int v4; // edi
  _QWORD *v5; // rcx

  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 108) + 96LL))(
         *((_QWORD *)this + 108),
         (char *)this + 900);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD **)this;
    LOBYTE(v3) = 1;
    *((_WORD *)this + 453) = 0;
    ((void (__fastcall *)(SystemSettings::DataModel::CNetworkSelectionSetting *, __int64))v5[21])(this, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRoamingListEnabled");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
    if ( *((_BYTE *)this + 908) )
    {
      *((_BYTE *)this + 908) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsScanErrorVisible");
    }
    if ( *((_BYTE *)this + 909) )
    {
      *((_BYTE *)this + 909) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRegisterErrorVisible");
    }
  }
  return (unsigned int)v4;
}
