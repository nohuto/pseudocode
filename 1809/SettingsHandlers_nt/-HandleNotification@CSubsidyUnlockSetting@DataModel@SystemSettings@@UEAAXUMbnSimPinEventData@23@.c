/*
 * XREFs of ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800E8B50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800BAB28 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  HSTRING *v5; // rdx
  wchar_t *v6; // rcx

  if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 888) )
  {
    v5 = (HSTRING *)(a1 + 920);
    if ( *(_DWORD *)(a2 + 52) )
    {
      v6 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockBlocked";
      if ( *(_DWORD *)(a2 + 32) )
        v6 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError";
      SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, v5, a3);
    }
    else
    {
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockSuccess",
        v5,
        a3);
      *(_BYTE *)(a1 + 281) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_1802D5BA8);
    }
    *(_BYTE *)(a1 + 928) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_18034EFA0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_18034F0E8);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
