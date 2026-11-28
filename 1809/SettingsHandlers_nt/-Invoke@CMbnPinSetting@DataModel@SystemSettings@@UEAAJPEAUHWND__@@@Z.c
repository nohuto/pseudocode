/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E8D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800EB090 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800ECB54 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800ED620 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::Invoke(RTL_SRWLOCK *this, HWND a2)
{
  SystemSettings::DataModel::CMbnPinSetting *v2; // rsi
  int v3; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax

  v2 = (SystemSettings::DataModel::CMbnPinSetting *)&this[-8];
  v3 = 0;
  if ( *((_DWORD *)this[11].Ptr + 7) == 1 )
    v3 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)&this[-8]);
  if ( v3 < 0 )
    goto LABEL_13;
  BYTE4(this[44].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180349880);
  v5 = *((_DWORD *)this[11].Ptr + 7);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        goto LABEL_11;
      v7 = (*(__int64 (__fastcall **)(PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[29].Ptr + 72LL))(
             this[29].Ptr,
             this[32].Ptr,
             this + 30);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(PVOID, PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[29].Ptr + 88LL))(
             this[29].Ptr,
             this[32].Ptr,
             this[35].Ptr,
             this + 30);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(PVOID, PVOID, RTL_SRWLOCK *))(*(_QWORD *)this[29].Ptr + 64LL))(
           this[29].Ptr,
           this[32].Ptr,
           this + 30);
  }
  v3 = v7;
LABEL_11:
  if ( v3 < 0 )
  {
    BYTE4(this[44].Ptr) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180349880);
    SystemSettings::DataModel::CMbnPinSetting::_CheckError(v2);
LABEL_13:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(v2);
  }
  return (unsigned int)v3;
}
