/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800DBE90
 * Callers:
 *     <none>
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800122AC (LUAIsUserUACAdmin.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // eax
  const wchar_t *v6; // rax
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a2 + 52);
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 240) = 0;
LABEL_22:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802E5090);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)L"IsApplicable");
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  v5 = *(_DWORD *)(a2 + 24);
  if ( v5 == 2 && *(_DWORD *)a2 == 4 )
  {
    if ( v4 != -2141945326 )
    {
      v6 = L"SystemSettings_Connections_MobileBroadband_ErrorUnknown";
      goto LABEL_21;
    }
    if ( *(_DWORD *)(a2 + 28) )
    {
      if ( *(_DWORD *)(a2 + 32) == -1 )
      {
        v6 = L"SystemSettings_Connections_MobileBroadband_ErrorPukUnknownAttempts";
      }
      else
      {
        v6 = L"SystemSettings_Connections_MobileBroadband_ErrorPukLastAttempt";
        if ( *(_DWORD *)(a2 + 32) != 1 )
          v6 = L"SystemSettings_Connections_MobileBroadband_ErrorPukMoreAttempts";
      }
      goto LABEL_21;
    }
LABEL_7:
    v6 = L"SystemSettings_Connections_MobileBroadband_ErrorSimBlocked";
LABEL_21:
    *(_QWORD *)(a1 + 256) = v6;
    *(_BYTE *)(a1 + 240) = 1;
    goto LABEL_22;
  }
  if ( v4 == -2141945326 )
  {
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        v8 = 1;
        LUAIsUserUACAdmin(&v8);
        if ( !v8 )
        {
          v6 = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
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
