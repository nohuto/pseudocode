/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x1800B7D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800B9BDC (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PossibleValues");
  }
  else if ( a2 == 3 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
  }
  else
  {
    if ( (unsigned int)(a2 - 4) > 1 )
      return;
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
      (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
      0);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E2108);
}
