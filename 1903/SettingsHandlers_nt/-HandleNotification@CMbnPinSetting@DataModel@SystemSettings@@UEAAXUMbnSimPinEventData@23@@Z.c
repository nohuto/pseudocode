/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180104440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x180107190 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180107228 (-_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801072AC (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107C04 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180108A68 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  int v5; // edx
  SystemSettings::DataModel::CMbnPinSetting *v6; // rbp
  unsigned int v7; // r8d
  SystemSettings::DataModel::CMbnPinSetting *v8; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // r8d

  v5 = *(_DWORD *)(a2 + 52);
  if ( !v5 )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 272) && *(_DWORD *)(*(_QWORD *)(a1 + 120) + 28LL) == 2 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 40) + 72LL))(
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)(a1 + 288));
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    }
    v6 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
    if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 272) )
    {
      if ( *(_DWORD *)(a1 + 384) )
        SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 389) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)&stru_1802EDA50,
        a3);
      *(_BYTE *)(a1 + 388) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)&stru_1802E8630,
        v7);
      SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory(v6);
      *(_BYTE *)(a1 + 279) = 0;
    }
    v8 = v6;
LABEL_24:
    SystemSettings::DataModel::CMbnPinSetting::_Initialize(v8);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  if ( *(_DWORD *)(a2 + 48) != *(_DWORD *)(a1 + 272) )
  {
    if ( *(_DWORD *)(a2 + 32) && *(_DWORD *)(a2 + 24) != 2 )
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    v8 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
    goto LABEL_24;
  }
  if ( v5 != -2141945328 )
    goto LABEL_15;
  v5 = -2141945328;
  if ( *(_DWORD *)a2 == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 40) + 80LL))(
           *(_QWORD *)(a2 + 40),
           *(_QWORD *)(a1 + 288));
    *(_DWORD *)(a2 + 52) = v5;
LABEL_15:
    if ( v5 >= 0 )
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
    (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32),
    v5,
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
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    (const WCHAR *)&stru_1802EDA50,
    v9);
  *(_BYTE *)(a1 + 388) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    (const WCHAR *)&stru_1802E8630,
    v10);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
