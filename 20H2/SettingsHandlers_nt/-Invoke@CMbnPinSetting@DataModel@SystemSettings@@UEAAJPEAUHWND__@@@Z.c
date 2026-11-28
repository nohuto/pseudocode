/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009FD40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A010C (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A0318 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A0414 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::Invoke(
        SystemSettings::DataModel::CMbnPinSetting *this,
        HWND a2)
{
  unsigned __int16 **v2; // rdi
  int v3; // esi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int16 **v8; // r8
  unsigned __int16 *v9; // rcx

  v2 = (unsigned __int16 **)((char *)this - 64);
  v3 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 11) + 28LL) == 1 )
    v3 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)v2);
  if ( v3 < 0 )
    goto LABEL_17;
  *((_BYTE *)this + 356) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUpdating");
  v5 = *(_DWORD *)(*((_QWORD *)this + 11) + 28LL);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        goto LABEL_11;
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 72LL))(
             *((_QWORD *)this + 29),
             *((_QWORD *)this + 32),
             (char *)this + 240);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 88LL))(
             *((_QWORD *)this + 29),
             *((_QWORD *)this + 32),
             *((_QWORD *)this + 35),
             (char *)this + 240);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 64LL))(
           *((_QWORD *)this + 29),
           *((_QWORD *)this + 32),
           (char *)this + 240);
  }
  v3 = v7;
LABEL_11:
  if ( v3 < 0 )
  {
    *((_BYTE *)this + 356) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUpdating");
    if ( *((_DWORD *)v2 + 104) != 1 )
    {
      SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)v2);
      *((_DWORD *)v2 + 104) = 1;
    }
    v9 = v2[49];
    if ( v9 )
    {
      CoTaskMemFree(v9);
      v2[49] = 0LL;
    }
    v2[50] = (unsigned __int16 *)-1LL;
    v2[51] = (unsigned __int16 *)-1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_ErrorUnknown",
      v2 + 49,
      v8);
LABEL_17:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)v2);
  }
  return (unsigned int)v3;
}
