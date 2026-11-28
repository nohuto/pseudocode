/*
 * XREFs of ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180105480
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  bool v7; // zf
  HSTRING *v8; // rdx
  wchar_t *v9; // rcx
  unsigned int v10; // r8d

  if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 888) )
  {
    if ( *(_DWORD *)(a2 + 52) )
    {
      v7 = *(_DWORD *)(a2 + 32) == 0;
      v8 = (HSTRING *)(a1 + 920);
      v9 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockBlocked";
      if ( !v7 )
        v9 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError";
      SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, v8, a3);
    }
    else
    {
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockSuccess",
        (HSTRING *)(a1 + 920),
        a3);
      *(_BYTE *)(a1 + 281) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (RTL_SRWLOCK *)(a1 + 64),
        (const WCHAR *)&stru_180285128,
        v5);
    }
    *(_BYTE *)(a1 + 928) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 + 64),
      (const WCHAR *)&stru_1802EEDF0,
      v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 + 64),
      (const WCHAR *)&stru_1802EEE10,
      v10);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
