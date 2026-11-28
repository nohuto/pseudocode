/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x1800DC130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF714 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DFC3C (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800E6200 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(__int64 a1, int *a2)
{
  int v2; // eax
  int refreshed; // ebp
  RTL_SRWLOCK *v6; // rsi
  __int64 v7; // rcx

  v2 = *a2;
  refreshed = a2[6];
  if ( *a2 == 6 )
  {
    if ( *(_DWORD *)(a1 + 932) != a2[1] )
      return;
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 940) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1803B0888);
    }
    else
    {
      refreshed = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
    v6 = (RTL_SRWLOCK *)(a1 + 32);
    *(_BYTE *)(a1 + 939) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802E2108);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), L"Value");
    v2 = *a2;
  }
  else
  {
    v6 = (RTL_SRWLOCK *)(a1 + 32);
  }
  if ( v2 == 8 && *(_DWORD *)(a1 + 928) == a2[1] )
  {
    *(_BYTE *)(a1 + 942) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1803B0860);
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 941) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1803B0928);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 896);
      if ( v7 )
      {
        *(_QWORD *)(a1 + 896) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( (int)GetMbnInterface((GUID *)(a1 + 256), (struct IMbnInterface **)(a1 + 896)) >= 0 )
        SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
  }
}
