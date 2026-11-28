/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x180105300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108BB4 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801090EC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x18010FDE4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3)
{
  int refreshed; // ebp
  RTL_SRWLOCK *v6; // rdi
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  __int64 v10; // rcx

  refreshed = a2[6];
  if ( *a2 == 6 )
  {
    if ( *(_DWORD *)(a1 + 932) != a2[1] )
      return;
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 940) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (RTL_SRWLOCK *)(a1 + 32),
        (const WCHAR *)&stru_1802EF978,
        a3);
    }
    else
    {
      refreshed = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
    v6 = (RTL_SRWLOCK *)(a1 + 32);
    *(_BYTE *)(a1 + 939) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 + 32),
      (const WCHAR *)&stru_180285128,
      v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), L"Value", v8);
  }
  else
  {
    v6 = (RTL_SRWLOCK *)(a1 + 32);
  }
  if ( *a2 == 8 && *(_DWORD *)(a1 + 928) == a2[1] )
  {
    *(_BYTE *)(a1 + 942) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802EF9A0, a3);
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 941) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802EF8D0, v9);
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 896);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 896) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( (int)GetMbnInterface((GUID *)(a1 + 256), (struct IMbnInterface **)(a1 + 896)) >= 0 )
        SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
  }
}
