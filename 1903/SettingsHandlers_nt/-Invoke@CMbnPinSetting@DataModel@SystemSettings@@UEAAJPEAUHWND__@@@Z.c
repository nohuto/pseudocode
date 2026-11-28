/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180104C70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180106FD8 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180108A68 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109534 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::Invoke(
        SystemSettings::DataModel::CMbnPinSetting *this,
        HWND a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CMbnPinSetting *v3; // rsi
  int v4; // edi
  unsigned int v6; // r8d
  int v7; // eax
  int v8; // eax
  int v9; // eax

  v3 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64);
  v4 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 11) + 28LL) == 1 )
    v4 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  if ( v4 < 0 )
    goto LABEL_13;
  *((_BYTE *)this + 356) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E8630, a3);
  v7 = *(_DWORD *)(*((_QWORD *)this + 11) + 28LL);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_11;
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 72LL))(
             *((_QWORD *)this + 29),
             *((_QWORD *)this + 32),
             (char *)this + 240);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 88LL))(
             *((_QWORD *)this + 29),
             *((_QWORD *)this + 32),
             *((_QWORD *)this + 35),
             (char *)this + 240);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 64LL))(
           *((_QWORD *)this + 29),
           *((_QWORD *)this + 32),
           (char *)this + 240);
  }
  v4 = v9;
LABEL_11:
  if ( v4 < 0 )
  {
    *((_BYTE *)this + 356) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E8630, v6);
    SystemSettings::DataModel::CMbnPinSetting::_CheckError(v3);
LABEL_13:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(v3);
  }
  return (unsigned int)v4;
}
