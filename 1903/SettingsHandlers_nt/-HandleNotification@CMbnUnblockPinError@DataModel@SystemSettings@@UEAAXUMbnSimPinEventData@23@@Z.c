/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180104680
 * Callers:
 *     <none>
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800124AC (LUAIsUserUACAdmin.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  int v5; // ecx
  int v6; // eax
  const wchar_t *v7; // rax
  unsigned int v8; // r8d
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(_DWORD *)(a2 + 52);
  if ( !v5 )
  {
    *(_BYTE *)(a1 + 240) = 0;
LABEL_22:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_1802910E0,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_18028B298,
      v8);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  v6 = *(_DWORD *)(a2 + 24);
  if ( v6 == 2 && *(_DWORD *)a2 == 4 )
  {
    if ( v5 != -2141945326 )
    {
      v7 = L"SystemSettings_Connections_MobileBroadband_ErrorUnknown";
      goto LABEL_21;
    }
    if ( *(_DWORD *)(a2 + 28) )
    {
      if ( *(_DWORD *)(a2 + 32) == -1 )
      {
        v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPukUnknownAttempts";
      }
      else
      {
        v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPukLastAttempt";
        if ( *(_DWORD *)(a2 + 32) != 1 )
          v7 = L"SystemSettings_Connections_MobileBroadband_ErrorPukMoreAttempts";
      }
      goto LABEL_21;
    }
LABEL_7:
    v7 = L"SystemSettings_Connections_MobileBroadband_ErrorSimBlocked";
LABEL_21:
    *(_QWORD *)(a1 + 256) = v7;
    *(_BYTE *)(a1 + 240) = 1;
    goto LABEL_22;
  }
  if ( v5 == -2141945326 )
  {
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        v10 = 1;
        LUAIsUserUACAdmin(&v10);
        if ( !v10 )
        {
          v7 = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
          goto LABEL_21;
        }
      }
    }
    else if ( *(_DWORD *)a2 == 4 )
    {
      goto LABEL_7;
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
