/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800DBC60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800DE72C (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DE7BC (-_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DE83C (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF174 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DFF68 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // eax
  _DWORD *v5; // rdx
  int v6; // ecx
  SystemSettings::DataModel::CMbnPinSetting *v7; // rcx

  v4 = *(_DWORD *)(a2 + 52);
  v5 = (_DWORD *)(a1 + 272);
  v6 = *(_DWORD *)(a2 + 48);
  if ( !v4 )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      if ( v6 == *v5 && *(_DWORD *)(*(_QWORD *)(a1 + 120) + 28LL) == 2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a2 + 40) + 72LL))(
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)(a1 + 288),
          v5);
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    }
    if ( v6 == *v5 )
    {
      if ( *(_DWORD *)(a1 + 384) )
        SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 389) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802E6238);
      *(_BYTE *)(a1 + 388) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802DB2A0);
      SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 279) = 0;
    }
    v7 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
LABEL_24:
    SystemSettings::DataModel::CMbnPinSetting::_Initialize(v7);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  if ( v6 != *v5 )
  {
    if ( *(_DWORD *)(a2 + 32) && *(_DWORD *)(a2 + 24) != 2 )
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    v7 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
    goto LABEL_24;
  }
  if ( v4 != -2141945328 )
    goto LABEL_15;
  v4 = -2141945328;
  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a2 + 40) + 80LL))(
           *(_QWORD *)(a2 + 40),
           *(_QWORD *)(a1 + 288),
           a1 + 272);
    *(_DWORD *)(a2 + 52) = v4;
LABEL_15:
    if ( v4 >= 0 )
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
    (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32),
    v4,
    *(_DWORD *)(a2 + 32));
  SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
  if ( !*(_DWORD *)(a2 + 32) || *(_DWORD *)(a2 + 24) == 2 )
  {
    *(_BYTE *)(a1 + 389) = 1;
    SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
  }
  else
  {
    *(_BYTE *)(a1 + 389) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802E6238);
  *(_BYTE *)(a1 + 388) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802DB2A0);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
