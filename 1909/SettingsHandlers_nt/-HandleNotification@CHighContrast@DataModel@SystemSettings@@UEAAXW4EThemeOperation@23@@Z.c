/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x1800DF020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800E13B0 (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  if ( a2 == 1 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PossibleValues", v4);
  }
  else if ( a2 == 3 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 208);
  }
  else
  {
    if ( (unsigned int)(a2 - 4) > 1 )
      return;
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
      (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
      0);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180285128, v5);
}
