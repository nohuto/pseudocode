/*
 * XREFs of ?Invoke@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801057B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::Invoke(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  int v4; // edi
  _QWORD *v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 108) + 96LL))(
         *((_QWORD *)this + 108),
         (char *)this + 900);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD **)this;
    LOBYTE(v3) = 1;
    *((_WORD *)this + 453) = 0;
    ((void (__fastcall *)(SystemSettings::DataModel::CNetworkSelectionSetting *, __int64))v5[21])(this, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EF9C8, v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180285128, v7);
    if ( *((_BYTE *)this + 908) )
    {
      *((_BYTE *)this + 908) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EF978, v8);
    }
    if ( *((_BYTE *)this + 909) )
    {
      *((_BYTE *)this + 909) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802EF8D0, v8);
    }
  }
  return (unsigned int)v4;
}
