/*
 * XREFs of ?Invoke@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E8E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18034FDA8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5BA8);
    if ( *((_BYTE *)this + 908) )
    {
      *((_BYTE *)this + 908) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18034FBA0);
    }
    if ( *((_BYTE *)this + 909) )
    {
      *((_BYTE *)this + 909) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18034FC50);
    }
  }
  return (unsigned int)v4;
}
