/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x1800A4060
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A47C8 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5270 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800AD434 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  int refreshed; // ebp
  SystemSettings::DataModel::CSettingBase *v5; // rdi
  __int64 v6; // rcx

  refreshed = a2[6];
  if ( *a2 == 6 )
  {
    if ( *(_DWORD *)(a1 + 932) != a2[1] )
      return;
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 940) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        L"IsScanErrorVisible");
    }
    else
    {
      refreshed = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
    *(_BYTE *)(a1 + 939) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"IsEnabled");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"Value");
  }
  else
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
  }
  if ( *a2 == 8 && *(_DWORD *)(a1 + 928) == a2[1] )
  {
    *(_BYTE *)(a1 + 942) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsRegisterUpdating");
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 941) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsRegisterErrorVisible");
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 896);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 896) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      if ( (int)GetMbnInterface((GUID *)(a1 + 256), (struct IMbnInterface **)(a1 + 896)) >= 0 )
        SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
  }
}
