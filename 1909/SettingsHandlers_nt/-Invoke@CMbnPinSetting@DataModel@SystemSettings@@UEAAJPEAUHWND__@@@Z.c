/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180105650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801079B8 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180109448 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109F14 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::Invoke(RTL_SRWLOCK *this, HWND a2, unsigned int a3)
{
  SystemSettings::DataModel::CMbnPinSetting *v3; // rsi
  int v4; // edi
  unsigned int v6; // r8d
  int v7; // eax
  int v8; // eax
  int v9; // eax

  v3 = (SystemSettings::DataModel::CMbnPinSetting *)&this[-8];
  v4 = 0;
  if ( *((_DWORD *)this[11].Ptr + 7) == 1 )
    v4 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)&this[-8]);
  if ( v4 < 0 )
    goto LABEL_13;
  BYTE4(this[44].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E9990, a3);
  v7 = *((_DWORD *)this[11].Ptr + 7);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_11;
      v9 = (*(__int64 (__fastcall **)(PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[29].Ptr + 72LL))(
             this[29].Ptr,
             this[32].Ptr,
             this + 30);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(PVOID, PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[29].Ptr + 88LL))(
             this[29].Ptr,
             this[32].Ptr,
             this[35].Ptr,
             this + 30);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[29].Ptr + 64LL))(
           this[29].Ptr,
           this[32].Ptr,
           this + 30);
  }
  v4 = v9;
LABEL_11:
  if ( v4 < 0 )
  {
    BYTE4(this[44].Ptr) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E9990, v6);
    SystemSettings::DataModel::CMbnPinSetting::_CheckError(v3);
LABEL_13:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(v3);
  }
  return (unsigned int)v4;
}
